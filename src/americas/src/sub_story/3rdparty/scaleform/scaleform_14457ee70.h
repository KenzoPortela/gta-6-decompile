#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#define s_14457ef70_32 s_144564d90_0
#define s_14457ef70_33 s_144565070_34
#define s_14457ee70_0 s_1400535c0_34
#define s_14457ef70_1 s_144567ea0_1

#define FD_SLOTS_class_1466338a0 FD_SLOTS_class_1466330e0 \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1466338a0_vtbl { FD_SLOTS_class_1466338a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466338a0_vtbl) == 104, "");
#define FD_FIELDS_class_1466338a0 FD_FIELDS_class_1466330e0 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7]; \
    uint64_t f0x48_64;
struct class_1466338a0 { union { struct class_1466338a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466338a0 
#ifdef __cplusplus
uint64_t vf7(void *a2, struct s_140724e30_0 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466338a0) == 80, "");
#define s_14457ef70_0 class_146630ff0

struct class_1466338a0;
struct s_1400535c0_34;
#define s_14457ef70_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_1466338a0[];

int32_t sub_14457ee70(struct s_14457ee70_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
void sub_14457ef70(struct s_14457ef70_0 *a1, struct class_1466338a0 *a2);

#ifdef __cplusplus
}
#endif
