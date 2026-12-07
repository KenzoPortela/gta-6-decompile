#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#define s_14457c110_32 s_144564d90_0
#define s_14457c110_33 s_144565070_34
#define s_14457c030_0 s_1400535c0_34
#define s_14457c110_1 s_144567ea0_1

#define FD_SLOTS_class_1466335c0 FD_SLOTS_class_1466330e0 \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1466335c0_vtbl { FD_SLOTS_class_1466335c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466335c0_vtbl) == 104, "");
#define FD_FIELDS_class_1466335c0 FD_FIELDS_class_1466330e0 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_1466335c0 { union { struct class_1466335c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466335c0 
#ifdef __cplusplus
struct class_1466335c0 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, uint64_t a3, uint64_t a4); uint64_t vf7(void *a2, struct s_140724e30_0 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466335c0) == 64, "");
#define s_14457c110_0 class_146630ff0

struct class_1466335c0;
struct s_1400535c0_34;
#define s_14457c110_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_1466335c0[];

void sub_14457c030(struct s_14457c030_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_14457c110(struct s_14457c110_0 *a1, struct class_1466335c0 *a2);

#ifdef __cplusplus
}
#endif
