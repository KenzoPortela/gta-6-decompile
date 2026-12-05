#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9ffa0_32 s_1400262f0_0
#define s_140fa0580_32 s_140037f30_1

struct s_140fa03f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa03f0_0) == 24, "");
struct s_140fa03f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint8_t f0xd_8;
            uint8_t _pad_0xe[6];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa03f0_32) == 24, "");
struct s_140fa0580_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0580_0) == 16, "");
struct s_140fa0580_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0580_1) == 17, "");

struct s_140fa03f0_0;
struct s_140fa0580_0;
struct s_140fa0580_1;

extern const uint8_t g_1461e0240[];
extern uint8_t g_1475b31d8[];
extern uint8_t g_1475b31e0[];
extern uint8_t g_1475b3218[];
extern uint8_t g_1475b3258[];
extern uint8_t g_1475b3260[];
extern uint64_t g_1475c7260;
extern uint8_t g_1475c72e8[];

void sub_140f9ffa0(void *a1);
void sub_140fa03f0(struct s_140fa03f0_0 *a1);
void sub_140fa0580(struct s_140fa0580_0 *a1, struct s_140fa0580_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
