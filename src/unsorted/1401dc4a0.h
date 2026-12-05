#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401dc4a0_34 s_14006a390_1
#define s_1401dc4a0_42 s_140126b20_36
#define s_1401dc4a0_32 s_140001550_32
#define s_1401dc4a0_33 s_14000b0e0_35
#define s_1401dc4a0_35 s_14000b0e0_35
#define s_1401dc4a0_36 s_140003a10_33
#define s_1401dc4a0_37 s_140003a10_33
#define s_1401dc4a0_38 s_140003a10_33
#define s_1401dc4a0_39 s_1400065c0_32
#define s_1401dc4a0_40 s_14000b0e0_35
#define s_1401dc4a0_43 s_14006a390_32
#define s_1401dc4a0_45 s_14000b0e0_35
#define s_1401dc4a0_46 s_1401dc4a0_44
#define s_1401dc4a0_47 s_1401dc4a0_44
#define s_1401dc4a0_48 s_1400065c0_32
#define s_1401dc4a0_49 s_1400065c0_32
#define s_1401dc4a0_50 s_1401dc4a0_44

struct s_1401dc4a0_41 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401dc4a0_41) == 32, "");
struct s_1401dc4a0_44 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401dc4a0_44) == 312, "");

extern uint8_t g_14a15e260[];
extern uint8_t g_14a1e78d0[];
extern uint64_t g_14a1e78d8;

int32_t sub_1401dc4a0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
