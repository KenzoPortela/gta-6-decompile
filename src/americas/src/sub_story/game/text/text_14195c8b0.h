#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

#define FD_SLOTS_class_146635df0 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146635df0_vtbl { FD_SLOTS_class_146635df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635df0_vtbl) == 88, "");
#define FD_FIELDS_class_146635df0 FD_FIELDS_class_14674a860 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint32_t f0x38_32;
struct class_146635df0 { union { struct class_146635df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635df0 
#ifdef __cplusplus
int8_t vf9(struct s_1415d5f10_0 *a2, struct s_1445b9bc0_2 *a3); struct class_146635df0 * ctor_2(struct class_146568df0 *a2, void *a3); struct class_146635df0 * ctor_3(struct class_146568df0 *a2, struct s_140045f20_0 *a3); struct class_146635df0 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635df0) == 60, "");

struct class_146635df0;

extern const uint8_t g_146635df0[];


#ifdef __cplusplus
}
#endif
