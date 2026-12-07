#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457b360_32 s_144564d90_0
#define s_14457b360_33 s_144565070_34
#define s_14457b2b0_1 s_14010e990_2
#define s_14457b2d0_0 s_141554890_39
#define s_14457b360_1 s_140095400_0

#define FD_SLOTS_class_146633480 FD_SLOTS_class_146632fc0
struct class_146633480_vtbl { FD_SLOTS_class_146633480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633480_vtbl) == 72, "");
#define FD_FIELDS_class_146633480 FD_FIELDS_class_146632fc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146633480 { union { struct class_146633480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633480 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633480) == 32, "");
#define s_14457b360_0 class_146630ff0

struct class_146633480;
struct s_14010e990_2;
struct s_141554890_39;
#define s_14457b360_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633480[];

void sub_14457b2b0(struct s_14457b2d0_0 *a1, struct s_14457b2b0_1 *a2, uint64_t a3, uint64_t a4);
void sub_14457b2d0(struct s_14457b2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_14457b360(struct s_14457b360_0 *a1, struct class_146633480 *a2);

#ifdef __cplusplus
}
#endif
