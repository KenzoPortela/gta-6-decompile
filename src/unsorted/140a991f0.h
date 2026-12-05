#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a991f0_33 s_140a991f0_32
#define s_140a991f0_34 s_140a991f0_32
#define s_140a991f0_35 s_140a991f0_32
#define s_140a991f0_36 s_140a991f0_32
#define s_140a991f0_37 s_140a991f0_32
#define s_140a991f0_38 s_140a991f0_32
#define s_140a991f0_39 s_140a991f0_32
#define s_140a991f0_40 s_140a991f0_32
#define s_140a991f0_41 s_140a991f0_32
#define s_140a991f0_42 s_140a991f0_32
#define s_140a991f0_43 s_140a991f0_32
#define s_140a991f0_44 s_140a991f0_32
#define s_140a991f0_45 s_140a991f0_32
#define s_140a991f0_46 s_140a991f0_32
#define s_140a991f0_47 s_140a991f0_32
#define s_140a991f0_48 s_140a991f0_32
#define s_140a991f0_49 s_140a991f0_32
#define s_140a991f0_50 s_140a991f0_32

struct s_140a991f0_32 {
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a991f0_32) == 216, "");

void sub_140a991f0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
