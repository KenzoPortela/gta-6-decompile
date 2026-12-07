#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_14040b420_1 s_1400016d0_33
#define s_14040b420_32 s_1400016d0_33
#define s_14040b420_33 s_140001440_34
#define s_14040b420_37 s_140049ac0_32

#define FD_SLOTS_class_1466aa4b0 FD_SLOTS_class_1466c1a00
struct class_1466aa4b0_vtbl { FD_SLOTS_class_1466aa4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466aa4b0_vtbl) == 1128, "");
#define FD_SLOTS_class_1466afaa0 FD_SLOTS_class_1466c1a00
struct class_1466afaa0_vtbl { FD_SLOTS_class_1466afaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466afaa0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466aa4b0 FD_FIELDS_class_1466c1a00
struct class_1466aa4b0 { union { struct class_1466aa4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466aa4b0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466aa4b0 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6); struct class_1466aa4b0 * deleting_dtor(uint32_t a2); struct class_1466aa4b0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466aa4b0) == 2936, "");
#define FD_FIELDS_class_1466afaa0 FD_FIELDS_class_1466c1a00
struct class_1466afaa0 { union { struct class_1466afaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466afaa0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint64_t a3); struct class_1466afaa0 * ctor(struct class_1466afaa0 *a2); struct class_1466afaa0 * ctor_2(struct class_146714218 *a2); struct class_1466afaa0 * vf4(); uint64_t vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466afaa0) == 2936, "");
struct s_14040b420_38 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[60];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040b420_38) == 172, "");
struct s_14040b420_39 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[116];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040b420_39) == 172, "");
#define s_14040b420_0 class_1463ca1c0
#define s_14040b420_34 class_1463e5de0
#define s_14040b420_35 class_146628a10
#define s_14040b420_40 class_146628a10
#define s_14040b420_41 class_146628a10
#define s_14040b420_42 class_146628a10
#define s_14040b420_43 class_146628a10
#define s_14040b420_44 class_146628a10
#define s_14040b420_45 class_146628a10
#define s_14040b420_36 class_1466a7c90

struct class_146404bd0;
struct s_1400016d0_33;

void sub_14040b420(struct class_146404bd0 *a1, struct s_14040b420_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
