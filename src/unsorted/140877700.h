#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140877f60_2 s_14002cd70_0
#define s_140877f60_33 s_14002eb40_35
#define s_140877f60_32 s_140038650_32
#define s_140877700_32 s_140001550_32
#define s_1408778d0_33 s_140049ac0_43
#define s_140877970_1 s_140005a50_0
#define s_1408779c0_32 s_140001550_32
#define s_1408779c0_33 s_14016fd00_34
#define s_1408779c0_34 s_140003a10_33
#define s_1408779c0_35 s_140038eb0_34
#define s_140877f60_34 s_140095710_34
#define s_1453c1f60_0 s_1407800a0_0

struct s_140877700_33 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877700_33) == 233, "");
struct s_140877700_34 {
    uint8_t _pad_0x0[4520];
    uint64_t f0x11a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877700_34) == 4528, "");
struct s_1408778d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408778d0_0) == 88, "");
struct s_1408778d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[4];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[42];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t f0x156_8;
    uint8_t _pad_0x157[97];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408778d0_1) == 441, "");
struct s_1408778d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408778d0_32) == 40, "");
struct s_1408779c0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[524];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408779c0_36) == 534, "");
struct s_140877f60_0 {
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint64_t f0x438_64;
    uint8_t _pad_0x440[64];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[6];
    uint8_t f0x48e_8;
    uint8_t _pad_0x48f[3];
    uint8_t f0x492_8;
    uint8_t f0x493_8;
    uint8_t f0x494_8;
    uint8_t _pad_0x495[215];
    uint32_t f0x56c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877f60_0) == 1392, "");

struct class_146535930;
struct s_1408778d0_0;
struct s_1408778d0_1;
struct s_140005a50_0;
struct s_140877f60_0;
struct s_14002cd70_0;
struct s_142689eb0_1;
struct s_1407800a0_0;

void sub_140877700(uint64_t a1, uint64_t a2, uint64_t a3);
int8_t sub_1408778d0(struct s_1408778d0_0 *a1, struct s_1408778d0_1 *a2);
uint128_t sub_140877970(void *a1, struct s_140877970_1 *a2);
uint64_t sub_140877f60(struct s_140877f60_0 *a1, struct s_1453c1f60_0 *a2, struct s_140877f60_2 *a3);

#ifdef __cplusplus
}
#endif
