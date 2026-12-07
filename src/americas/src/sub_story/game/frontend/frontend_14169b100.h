#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169b550_0 s_140001830_35
#define s_14169b5a0_32 s_140040120_33
#define s_14169b5a0_33 s_14072fac0_0
#define s_14169b5a0_34 s_14056fec0_47
#define s_14169b6b0_0 s_1400ffb50_32
#define s_14169b7f0_0 s_140072420_39
#define s_14169b810_32 s_140040120_33
#define s_14169b840_32 s_140040120_33
#define s_14169b870_32 s_140040120_33
#define s_14169b8a0_1 s_140040120_33

struct s_14169b300_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[8];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b300_0) == 32, "");
struct s_14169b4c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b4c0_0) == 48, "");
struct s_14169b720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b720_0) == 56, "");
struct s_14169b8a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b8a0_0) == 12, "");
#define s_14169b300_32 class_146628a10
#define s_14169b4c0_32 class_146628a10
#define s_14169b550_32 class_146628a10

struct s_14169b300_0;
struct s_14169b4c0_0;
struct s_140001830_35;
struct s_1400ffb50_32;
struct s_14169b720_0;
struct s_140072420_39;
struct s_14169b8a0_0;
struct s_140040120_33;

extern uint64_t g_1492d8178;
extern uint64_t g_1492d8180;
extern uint64_t g_1492d8278;

int32_t sub_14169b100(uint64_t a1);
void sub_14169b300(struct s_14169b300_0 *a1);
void sub_14169b4c0(struct s_14169b4c0_0 *a1);
void sub_14169b550(struct s_14169b550_0 *a1);
uint64_t sub_14169b5a0(void);
int8_t sub_14169b6b0(struct s_14169b6b0_0 *a1);
int8_t sub_14169b720(struct s_14169b720_0 *a1);
int8_t sub_14169b7f0(struct s_14169b7f0_0 *a1);
uint64_t sub_14169b810(uint32_t a1);
uint64_t sub_14169b840(uint32_t a1);
uint64_t sub_14169b870(uint32_t a1);
void sub_14169b8a0(struct s_14169b8a0_0 *a1, struct s_14169b8a0_1 *a2);

#ifdef __cplusplus
}
#endif
