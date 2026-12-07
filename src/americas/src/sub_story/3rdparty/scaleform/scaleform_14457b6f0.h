#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457b7a0_32 s_144564d90_0
#define s_14457b7a0_33 s_144565070_34
#define s_14457b6f0_0 s_1400535c0_34
#define s_14457b7a0_1 s_143a12490_32

#define FD_SLOTS_class_146633520 FD_SLOTS_class_146632fc0
struct class_146633520_vtbl { FD_SLOTS_class_146633520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633520_vtbl) == 72, "");
#define FD_FIELDS_class_146633520 FD_FIELDS_class_146632fc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146633520 { union { struct class_146633520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633520 
#ifdef __cplusplus
int32_t vf7(void *a2, struct s_14457b860_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633520) == 40, "");
#define s_14457b7a0_0 class_146630ff0

struct class_146633520;
struct s_1400535c0_34;
#define s_14457b7a0_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633520[];

void sub_14457b6f0(struct s_14457b6f0_0 *a1, void *a2, void *a3);
void sub_14457b7a0(struct s_14457b7a0_0 *a1, struct class_146633520 *a2);

#ifdef __cplusplus
}
#endif
