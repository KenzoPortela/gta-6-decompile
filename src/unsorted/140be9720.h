#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be9720_32 s_1400016d0_33
#define s_140be9720_34 s_140632300_0
#define s_140be9720_33 s_1401148f0_33
#define s_140be9720_35 s_1408469d0_32
#define s_140be9720_36 s_140001440_34
#define s_140be9720_37 s_140001bf0_32

struct s_140be9720_38 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[260];
    uint8_t f0x16c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be9720_38) == 365, "");
struct s_140be9720_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be9720_39) == 32, "");

extern uint8_t g_14a4a010e;

int32_t class_1464b8eb0__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
