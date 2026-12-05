#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101dc80_32 s_1400016d0_33
#define s_14101dcf0_34 s_1400016d0_33
#define s_14101dc80_0 s_14002fb50_0
#define s_14101dcf0_0 s_14002fb50_0
#define s_14101dcf0_32 s_14047ce80_33
#define s_14101dcf0_33 s_14003bf10_33
#define s_14101dcf0_36 s_1409c76b0_34
#define s_14101dcf0_39 s_140424c20_33

struct s_14101dc80_33 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dc80_33) == 3800, "");
struct s_14101dcf0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dcf0_35) == 1096, "");
struct s_14101dcf0_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101dcf0_38) == 1096, "");
#define s_14101dcf0_37 class_146628a10

struct s_14002fb50_0;
struct s_14002fb50_0;

uint64_t sub_14101dc80(struct s_14101dc80_0 *a1);
int32_t sub_14101dcf0(struct s_14101dcf0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
