#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457b570_32 s_144564d90_0
#define s_14457b570_33 s_144565070_34
#define s_14457b4c0_0 s_1400535c0_34
#define s_14457b570_1 s_140095400_0

#define FD_SLOTS_class_1466334d0 FD_SLOTS_class_146632fc0
struct class_1466334d0_vtbl { FD_SLOTS_class_1466334d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466334d0_vtbl) == 72, "");
#define FD_FIELDS_class_1466334d0 FD_FIELDS_class_146632fc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1466334d0 { union { struct class_1466334d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466334d0 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466334d0) == 40, "");
#define s_14457b570_0 class_146630ff0

struct class_1466334d0;
struct s_1400535c0_34;
#define s_14457b570_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_1466334d0[];

void sub_14457b4c0(struct s_14457b4c0_0 *a1, uint64_t a2, void *a3);
void sub_14457b570(struct s_14457b570_0 *a1, struct class_1466334d0 *a2);

#ifdef __cplusplus
}
#endif
