#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140062dd0.h"
#define s_14074e2b0_32 s_14025d0b0_33
#define s_14074e210_1 s_1401bc750_32
#define s_14074e2b0_1 s_140473000_2
#define s_144ff2b50_3 s_14025d0b0_33

#define FD_SLOTS_class_146676800 FD_SLOTS_class_14668b560
struct class_146676800_vtbl { FD_SLOTS_class_146676800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676800_vtbl) == 184, "");
#define FD_SLOTS_class_146676980 FD_SLOTS_class_146676800
struct class_146676980_vtbl { FD_SLOTS_class_146676980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676980_vtbl) == 184, "");
#define FD_FIELDS_class_146676800 FD_FIELDS_class_14668b560
struct class_146676800 { union { struct class_146676800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676800 
#ifdef __cplusplus
int8_t vf2(); struct class_146676800 * ctor_2(uint64_t a2, uint8_t a3, uint16_t a4); void ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676800) == 248, "");
#define FD_FIELDS_class_146676980 FD_FIELDS_class_146676800
struct class_146676980 { union { struct class_146676980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676980 
#ifdef __cplusplus
int8_t vf2(); struct class_146676980 * ctor(void *a2); struct class_146676980 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676980) == 248, "");
struct s_14074e2b0_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1028];
    uint32_t f0x42c_32;
    uint64_t f0x430_64;
    uint8_t _pad_0x438[512];
    uint64_t f0x638_64;
    uint64_t f0x640_64;
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e2b0_33) == 1612, "");
#define s_14074e2b0_0 class_146676680

struct class_1466755f0;
struct class_146676980;
struct s_1401bc750_32;
struct s_140473000_2;
#define s_140db7900_0 class_146676680
struct class_146676680;
struct s_14025d0b0_33;

extern const uint8_t g_146676980[];

void sub_14074e2b0(struct class_146676980 *a1, struct s_14074e2b0_1 *a2, struct s_144ff2b50_3 *a3, void *a4);

#ifdef __cplusplus
}
#endif
