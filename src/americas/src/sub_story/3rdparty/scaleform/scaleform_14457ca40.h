#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#define s_14457cbe0_32 s_144564d90_0
#define s_14457cbe0_33 s_144565070_34
#define s_14457ca40_0 s_1400535c0_34
#define s_14457ca40_32 s_140088fc0_0

#define FD_SLOTS_class_146633680 FD_SLOTS_class_1466330e0 \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146633680_vtbl { FD_SLOTS_class_146633680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633680_vtbl) == 104, "");
#define FD_FIELDS_class_146633680 FD_FIELDS_class_1466330e0 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32;
struct class_146633680 { union { struct class_146633680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633680 
#ifdef __cplusplus
int8_t vf12(); struct class_146633680 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, uint64_t a3, uint64_t a4); uint64_t vf7(void *a2, struct s_140724e30_0 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633680) == 60, "");
struct s_14457cbe0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457cbe0_1) == 60, "");
#define s_14457cbe0_0 class_146630ff0

struct class_146633680;
struct s_1400535c0_34;
#define s_14457cbe0_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633680[];

uint64_t sub_14457ca40(struct s_14457ca40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14457cbe0(struct s_14457cbe0_0 *a1, struct class_146633680 *a2);

#ifdef __cplusplus
}
#endif
