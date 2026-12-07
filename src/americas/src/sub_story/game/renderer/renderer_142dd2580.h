#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"

#define FD_SLOTS_class_146380060 FD_SLOTS_class_146380040
struct class_146380060_vtbl { FD_SLOTS_class_146380060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380060_vtbl) == 32, "");
#define FD_FIELDS_class_146380060 FD_FIELDS_class_146380040 \
    uint8_t _pad_0x48[8]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_146380060 { union { struct class_146380060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380060 
#ifdef __cplusplus
struct class_146380060 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380060) == 96, "");

struct class_146380060;

struct class_146380060 *sub_142dd2580(void);

#ifdef __cplusplus
}
#endif
