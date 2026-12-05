#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140423560_0 s_1400016d0_33
#define s_140423560_32 s_1400016d0_33
#define s_140423560_36 s_1402ee3f0_37
#define s_140423560_33 s_14003eee0_32
#define s_140423560_34 s_1400f62e0_33
#define s_140423560_35 s_1402ca680_2
#define s_140423560_38 s_140281010_32
#define s_140423560_40 s_1402ca680_2
#define s_140423560_41 s_1403f9cf0_33
#define s_140423560_43 s_14006c4f0_35
#define s_140423560_44 s_14023b840_38
#define s_140423560_45 s_140001440_34

struct s_140423560_37 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423560_37) == 2938, "");
struct s_140423560_39 {
    uint8_t _pad_0x0[2744];
    uint64_t f0xab8_64;
    uint32_t f0xac0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423560_39) == 2756, "");
struct s_140423560_42 {
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423560_42) == 456, "");

struct s_1400016d0_33;

int8_t sub_140423560(struct s_140423560_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
