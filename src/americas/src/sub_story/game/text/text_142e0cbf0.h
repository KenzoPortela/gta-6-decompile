#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_146385058 FD_SLOTS_class_146385038
struct class_146385058_vtbl { FD_SLOTS_class_146385058 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385058_vtbl) == 16, "");
#define FD_FIELDS_class_146385058 FD_FIELDS_class_146385038 \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[16];
struct class_146385058 { union { struct class_146385058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385058 
#ifdef __cplusplus
struct class_146385058 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385058) == 80, "");

struct class_146385058;

struct class_146385058 *sub_142e0cbf0(void);

#ifdef __cplusplus
}
#endif
