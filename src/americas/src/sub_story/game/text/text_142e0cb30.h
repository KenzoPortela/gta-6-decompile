#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_146385088 FD_SLOTS_class_146385038
struct class_146385088_vtbl { FD_SLOTS_class_146385088 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385088_vtbl) == 16, "");
#define FD_FIELDS_class_146385088 FD_FIELDS_class_146385038 \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[16]; \
    uint64_t f0x54_64; \
    uint32_t f0x5c_32;
struct class_146385088 { union { struct class_146385088_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385088 
#ifdef __cplusplus
struct class_146385088 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385088) == 96, "");

struct class_146385088;

struct class_146385088 *sub_142e0cb30(void);

#ifdef __cplusplus
}
#endif
