#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_1409e43b0_0 s_14052fd40_0
#define s_1409e43b0_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad5a0 FD_SLOTS_class_1461ad520
struct class_1461ad5a0_vtbl { FD_SLOTS_class_1461ad5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad5a0_vtbl) == 64, "");
#define FD_SLOTS_class_1461ad9b0 FD_SLOTS_class_1461ad5a0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461ad9b0_vtbl { FD_SLOTS_class_1461ad9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad9b0_vtbl) == 96, "");
#define FD_SLOTS_class_1461accd0 FD_SLOTS_class_1461ad9b0
struct class_1461accd0_vtbl { FD_SLOTS_class_1461accd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461accd0_vtbl) == 96, "");
#define FD_FIELDS_class_1461ad5a0 FD_FIELDS_class_1461ad520 \
    uint8_t f0x10_8;
struct class_1461ad5a0 { union { struct class_1461ad5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad5a0 
#ifdef __cplusplus
struct class_1461ad5a0 * ctor(); struct class_1461ad5a0 * ctor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad5a0) == 17, "");
#define FD_FIELDS_class_1461ad9b0 FD_FIELDS_class_1461ad5a0 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_1461ad9b0 { union { struct class_1461ad9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad9b0 
#ifdef __cplusplus
struct class_1461ad9b0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad9b0) == 32, "");
#define FD_FIELDS_class_1461accd0 FD_FIELDS_class_1461ad9b0
struct class_1461accd0 { union { struct class_1461accd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461accd0 
#ifdef __cplusplus
struct class_1461accd0 * ctor(uint32_t a2, double a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461accd0) == 32, "");

struct class_1461accd0;
struct class_1461ad9b0;
struct s_14052fd40_0;

extern const uint8_t g_1461accd0[];
extern const uint8_t g_1461ad9b0[];

void sub_1409e43b0(struct s_1409e43b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
