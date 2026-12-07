#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_1463850a8 FD_SLOTS_class_146385038
struct class_1463850a8_vtbl { FD_SLOTS_class_1463850a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463850a8_vtbl) == 16, "");
#define FD_FIELDS_class_1463850a8 FD_FIELDS_class_146385038 \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463850a8 { union { struct class_1463850a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463850a8 
#ifdef __cplusplus
struct class_1463850a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463850a8) == 56, "");

struct class_1463850a8;

struct class_1463850a8 *sub_142e0c970(void);

#ifdef __cplusplus
}
#endif
