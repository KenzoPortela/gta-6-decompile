#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"

#define FD_SLOTS_class_1463850b8 FD_SLOTS_class_146385038
struct class_1463850b8_vtbl { FD_SLOTS_class_1463850b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463850b8_vtbl) == 16, "");
#define FD_FIELDS_class_1463850b8 FD_FIELDS_class_146385038 \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_1463850b8 { union { struct class_1463850b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463850b8 
#ifdef __cplusplus
struct class_1463850b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463850b8) == 72, "");

struct class_1463850b8;

struct class_1463850b8 *sub_142e0c930(void);

#ifdef __cplusplus
}
#endif
