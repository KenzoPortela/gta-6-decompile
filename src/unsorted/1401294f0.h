#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401294f0_33 s_140014c60_34
#define s_1401294f0_35 s_140014c60_34
#define s_1401294f0_36 s_140031a00_38
#define s_1401294f0_37 s_140031a00_38
#define s_1401294f0_38 s_140031a00_38
#define s_1401294f0_39 s_140031a00_38
#define s_1401294f0_40 s_140031a00_38
#define s_1401294f0_41 s_140031a00_38
#define s_1401294f0_42 s_140031a00_38
#define s_1401294f0_43 s_140031a00_38
#define s_1401294f0_44 s_140031a00_38

struct s_1401294f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401294f0_32) == 48, "");
struct s_1401294f0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401294f0_34) == 48, "");

extern const v256_t g_146183e00;
extern uint16_t g_14a92d5c0;
extern uint64_t g_14a92d668;
extern uint64_t g_14a92d678;

void sub_1401294f0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
