#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"

#define FD_SLOTS_class_14632daf0 FD_SLOTS_class_146325600
struct class_14632daf0_vtbl { FD_SLOTS_class_14632daf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632daf0_vtbl) == 24, "");
#define FD_FIELDS_class_14632daf0 FD_FIELDS_class_146325600 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14632daf0 { union { struct class_14632daf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632daf0 
#ifdef __cplusplus
struct class_14632daf0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632daf0) == 32, "");

struct class_14632daf0;

extern const uint8_t g_14632daf0[];

struct class_14632daf0 *sub_142ad7620(void);
void sub_142ad7660(uint64_t a1, struct class_14632daf0 *a2);

#ifdef __cplusplus
}
#endif
