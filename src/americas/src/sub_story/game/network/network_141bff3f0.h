#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141bff3f0_36 s_1400016d0_33
#define s_141bff3f0_35 s_1402b7250_1
#define s_141bff700_2 s_14065f9a0_0
#define s_141bff3f0_33 s_140001440_32
#define s_141bff3f0_34 s_1402b5ea0_32
#define s_141bff700_0 s_140068730_0
#define s_141bffa00_0 s_141bff700_0
#define s_141bff700_1 s_140001550_33
#define s_141bff700_32 s_141704bd0_39
#define s_141bff700_33 s_14015ae60_2
#define s_141bff700_34 s_141042800_32
#define s_141bff700_35 s_140705c60_33
#define s_141bff700_36 s_1401004e0_33
#define s_141bff700_38 s_140001440_32
#define s_141bff700_39 s_141be66f0_0
#define s_141bff700_40 s_140082570_33
#define s_141bff700_41 s_140001440_32
#define s_141bff700_42 s_14002e3c0_35
#define s_141bff700_43 s_141042800_32
#define s_141bffa00_1 s_140001550_33
#define s_141bffa00_32 s_140001440_34
#define s_141bffa00_33 s_14003aff0_32

#define FD_SLOTS_class_14653ba40 FD_SLOTS_class_1463fa7c0
struct class_14653ba40_vtbl { FD_SLOTS_class_14653ba40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653ba40_vtbl) == 1056, "");
#define FD_FIELDS_class_14653ba40 FD_FIELDS_class_1463fa7c0
struct class_14653ba40 { union { struct class_14653ba40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653ba40 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_14653ba40 * ctor(struct s_1400f8e20_33 *a2); struct class_14653ba40 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653ba40) == 2936, "");
struct s_141bff3f0_0 {
    uint8_t _pad_0x0[11144];
    uint32_t f0x2b88_32;
    uint8_t _pad_0x2b8c[33];
    uint8_t f0x2bad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bff3f0_0) == 11182, "");
struct s_141bff700_37 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bff700_37) == 256, "");
#define s_141bff3f0_32 class_14637e0e0

struct s_141bff3f0_0;
struct s_140068730_0;
struct s_140001550_33;
struct s_14065f9a0_0;
struct s_140068730_0;
struct s_140001550_33;

void sub_141bff3f0(struct s_141bff3f0_0 *a1);
void sub_141bff700(struct s_141bff700_0 *a1, struct s_141bff700_1 *a2, struct s_141bff700_2 *a3);
void sub_141bffa00(struct s_141bffa00_0 *a1, struct s_141bffa00_1 *a2);

#ifdef __cplusplus
}
#endif
