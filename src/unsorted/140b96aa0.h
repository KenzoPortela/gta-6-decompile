#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b96f50_1 s_140004430_0
#define s_140b96f50_32 s_140032520_39
#define s_140b96aa0_32 s_140001550_32
#define s_140b96aa0_33 s_140003a10_33
#define s_140b96aa0_34 s_1400313f0_36
#define s_140b96aa0_35 s_140001550_33
#define s_140b96aa0_36 s_140003a10_33
#define s_140b96aa0_37 s_140003a10_33
#define s_140b96aa0_39 s_140003a10_33
#define s_140b96aa0_40 s_140003a10_33
#define s_140b96aa0_41 s_140003a10_33

struct s_140b96aa0_38 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[48];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96aa0_38) == 208, "");
struct s_140b96f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96f50_0) == 25, "");
struct s_140b96f50_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96f50_2) == 61, "");

struct s_140b96f50_0;
struct s_140004430_0;
struct s_140b96f50_2;

extern uint8_t g_14765980c[];
extern uint8_t g_147659814[];
extern uint8_t g_14765981c[];
extern uint8_t g_147659824[];
extern uint8_t g_14765982c[];
extern uint8_t g_147659834[];
extern uint8_t g_14765983c[];
extern uint8_t g_147659844[];
extern uint8_t g_14765984c[];
extern uint8_t g_147659854[];
extern uint8_t g_14765985c[];
extern uint8_t g_147659864[];
extern uint8_t g_14765986c[];
extern uint8_t g_147659890[];
extern uint8_t g_1476598d0[];
extern uint8_t g_147659910[];
extern uint32_t g_147659970;
extern uint32_t g_147659974;
extern uint32_t g_147659978;

float sub_140b96aa0(uint32_t a1);
int8_t sub_140b96f50(struct s_140b96f50_0 *a1, struct s_140b96f50_1 *a2, struct s_140b96f50_2 *a3);

#ifdef __cplusplus
}
#endif
