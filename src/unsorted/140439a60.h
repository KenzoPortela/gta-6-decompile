#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"

#define FD_SLOTS_class_146660100 FD_SLOTS_class_1463fa7c0
struct class_146660100_vtbl { FD_SLOTS_class_146660100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146660100_vtbl) == 1056, "");
#define FD_FIELDS_class_146660100 FD_FIELDS_class_1463fa7c0
struct class_146660100 {
    union {
        struct __attribute__((packed)) { union { struct class_146660100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146660100 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3, uint64_t a4); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_1403e33b0_0 *a3, uint64_t a4); int32_t vf57(); int32_t vf58(); int32_t vf68(); int32_t vf7(); int8_t vf21(); int8_t vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3); int8_t vf83(struct s_1401774e0_36 *a2); struct class_146660100 * ctor(struct s_1400028d0_0 *a2); struct class_146660100 * ctor_2(void *a2); struct class_146660100 * deleting_dtor(uint32_t a2); struct s_1408d5e80_76 * vf4(); uint64_t vf67(); void vf12(); void vf15(); void vf31(); void vf33(); void vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146660100) == 2936, "");
#define s_140439a60_32 class_146628a10

struct class_146660100;


#ifdef __cplusplus
}
#endif
