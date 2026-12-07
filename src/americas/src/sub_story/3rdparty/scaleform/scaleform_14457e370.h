#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#define s_14457e450_32 s_144564d90_0
#define s_14457e450_33 s_144565070_34
#define s_14457e370_0 s_1400535c0_34
#define s_14457e450_1 s_144568b20_1

#define FD_SLOTS_class_146633790 FD_SLOTS_class_1466330e0 \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146633790_vtbl { FD_SLOTS_class_146633790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633790_vtbl) == 104, "");
#define FD_FIELDS_class_146633790 FD_FIELDS_class_1466330e0 \
    uint64_t f0x30_64;
struct class_146633790 { union { struct class_146633790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633790 
#ifdef __cplusplus
uint64_t vf11(void *a2, void *a3, uint64_t a4); uint64_t vf7(uint64_t a2, struct s_140724e30_0 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633790) == 56, "");
#define s_14457e450_0 class_146630ff0

struct class_146633790;
struct s_1400535c0_34;
#define s_14457e450_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633790[];

uint64_t sub_14457e370(struct s_14457e370_0 *a1, uint32_t a2, uint32_t a3);
void sub_14457e450(struct s_14457e450_0 *a1, struct class_146633790 *a2);

#ifdef __cplusplus
}
#endif
