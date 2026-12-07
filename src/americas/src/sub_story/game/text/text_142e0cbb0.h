#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_146385068 FD_SLOTS_class_146385038
struct class_146385068_vtbl { FD_SLOTS_class_146385068 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385068_vtbl) == 16, "");
#define FD_FIELDS_class_146385068 FD_FIELDS_class_146385038 \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[16];
struct class_146385068 { union { struct class_146385068_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385068 
#ifdef __cplusplus
struct class_146385068 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385068) == 88, "");

struct class_146385068;

struct class_146385068 *sub_142e0cbb0(void);

#ifdef __cplusplus
}
#endif
