#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_146385078 FD_SLOTS_class_146385038
struct class_146385078_vtbl { FD_SLOTS_class_146385078 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385078_vtbl) == 16, "");
#define FD_FIELDS_class_146385078 FD_FIELDS_class_146385038 \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint64_t f0x34_64; \
    uint8_t _pad_0x3c[4];
struct class_146385078 { union { struct class_146385078_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385078 
#ifdef __cplusplus
struct class_146385078 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385078) == 64, "");

struct class_146385078;

struct class_146385078 *sub_142e0cb70(void);

#ifdef __cplusplus
}
#endif
