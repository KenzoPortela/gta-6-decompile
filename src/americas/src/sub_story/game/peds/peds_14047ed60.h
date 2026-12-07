#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#define s_14047ed60_32 s_140001550_32
#define s_14047ed60_33 s_140051d40_34
#define s_14047ed60_34 s_140003a10_33
#define s_14047ed60_35 s_140046740_34

#define FD_SLOTS_class_1465f5b60 FD_SLOTS_class_1465f5ad0
struct class_1465f5b60_vtbl { FD_SLOTS_class_1465f5b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5b60_vtbl) == 136, "");
#define FD_FIELDS_class_1465f5b60 FD_FIELDS_class_1465f5ad0 \
    uint8_t _pad_0x182[6]; \
    uint8_t f0x188_8;
struct class_1465f5b60 { union { struct class_1465f5b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5b60 
#ifdef __cplusplus
struct class_1465f5b60 * ctor(); uint64_t vf13(struct s_140481a60_1 *a2); void vf14(struct s_140379cb0_33 *a2); void vf3(); void vf5(); void vf8(struct class_1463ca1c0 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5b60) == 393, "");
struct s_14047ed60_36 {
    uint8_t _pad_0x0[4076];
    uint8_t f0xfec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ed60_36) == 4077, "");

struct class_1465f5b60;


#ifdef __cplusplus
}
#endif
