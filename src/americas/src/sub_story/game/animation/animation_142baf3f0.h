#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142baf4a0.h"

#define FD_SLOTS_class_14633d900 FD_SLOTS_class_14633d908
struct class_14633d900_vtbl { FD_SLOTS_class_14633d900 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d900_vtbl) == 8, "");
#define FD_SLOTS_class_14633d8f0 FD_SLOTS_class_14633d900 \
    fn_t vf1;
struct class_14633d8f0_vtbl { FD_SLOTS_class_14633d8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d8f0_vtbl) == 16, "");
#define FD_FIELDS_class_14633d900 FD_FIELDS_class_14633d908 \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32;
struct class_14633d900 { union { struct class_14633d900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d900 
#ifdef __cplusplus
struct class_14633d900 * ctor(); struct class_14633d900 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d900) == 68, "");
#define FD_FIELDS_class_14633d8f0 FD_FIELDS_class_14633d900 \
    uint8_t _pad_0x44[12];
struct class_14633d8f0 { union { struct class_14633d8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d8f0 
#ifdef __cplusplus
struct class_14633d8f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d8f0) == 80, "");

struct class_14633d8f0;

extern const uint8_t g_14633d8f0[];

struct class_14633d8f0 *sub_142baf3f0(void);

#ifdef __cplusplus
}
#endif
