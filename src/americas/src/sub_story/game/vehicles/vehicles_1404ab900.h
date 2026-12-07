#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ab900_32 s_140026270_2
#define s_1404ab900_34 s_1400f9050_37
#define s_1404ab900_35 s_140073030_34
#define s_1404ab900_37 s_140001140_32

struct s_1404ab900_33 {
    uint8_t _pad_0x0[3204];
    uint32_t f0xc84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab900_33) == 3208, "");
struct s_1404ab900_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab900_36) == 24, "");
struct s_1404aca80_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aca80_32) == 20, "");

extern uint8_t g_14a02e300[];
extern uint32_t g_14a02e304;
extern uint64_t g_14a02e308;
extern uint32_t g_14a02e310;
extern uint64_t g_14a02e318;
extern uint32_t g_14a02e324;
extern uint32_t g_14a02e330;
extern uint32_t g_14a02e334;
extern uint64_t g_14a02e338;

int8_t sub_1404ab900(uint32_t a1, uint32_t a2, uint64_t a3);
void sub_1404aca80(uint32_t a1);
void sub_1404acd30(uint64_t a1);
void sub_1404ad220(uint32_t a1);
void sub_1404ad4a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
