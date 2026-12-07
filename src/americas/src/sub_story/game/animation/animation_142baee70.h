#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142baef40.h"

#define FD_SLOTS_class_14633b6a0 FD_SLOTS_class_14633d940 \
    fn_t vf1;
struct class_14633b6a0_vtbl { FD_SLOTS_class_14633b6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633b6a0_vtbl) == 16, "");
#define FD_FIELDS_class_14633b6a0 FD_FIELDS_class_14633d940 \
    uint8_t _pad_0x44[4]; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_14633b6a0 { union { struct class_14633b6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633b6a0 
#ifdef __cplusplus
struct class_14633b6a0 * ctor(); struct class_14633b6a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633b6a0) == 80, "");

struct class_14633b6a0;

struct class_14633b6a0 *sub_142baee70(void);

#ifdef __cplusplus
}
#endif
