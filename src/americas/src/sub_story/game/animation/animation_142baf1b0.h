#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142baf1f0.h"

#define FD_SLOTS_class_14633d920 FD_SLOTS_class_14633d928
struct class_14633d920_vtbl { FD_SLOTS_class_14633d920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d920_vtbl) == 8, "");
#define FD_SLOTS_class_14633d910 FD_SLOTS_class_14633d920 \
    fn_t vf1;
struct class_14633d910_vtbl { FD_SLOTS_class_14633d910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d910_vtbl) == 16, "");
#define FD_FIELDS_class_14633d920 FD_FIELDS_class_14633d928 \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32;
struct class_14633d920 { union { struct class_14633d920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d920 
#ifdef __cplusplus
struct class_14633d920 * ctor(); struct class_14633d920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d920) == 68, "");
#define FD_FIELDS_class_14633d910 FD_FIELDS_class_14633d920 \
    uint8_t _pad_0x44[4];
struct class_14633d910 { union { struct class_14633d910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d910 
#ifdef __cplusplus
struct class_14633d910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d910) == 72, "");

struct class_14633d910;

extern const uint8_t g_14633d910[];

struct class_14633d910 *sub_142baf1b0(void);

#ifdef __cplusplus
}
#endif
