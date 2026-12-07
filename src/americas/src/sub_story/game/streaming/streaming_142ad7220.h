#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"

#define FD_SLOTS_class_146325660 FD_SLOTS_class_146325600
struct class_146325660_vtbl { FD_SLOTS_class_146325660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325660_vtbl) == 24, "");
#define FD_FIELDS_class_146325660 FD_FIELDS_class_146325600 \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_146325660 { union { struct class_146325660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325660 
#ifdef __cplusplus
struct class_146325660 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325660) == 24, "");

struct class_146325660;

struct class_146325660 *sub_142ad7220(void);

#ifdef __cplusplus
}
#endif
