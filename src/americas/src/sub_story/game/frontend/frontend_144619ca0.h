#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14595faf0.h"

#define FD_SLOTS_class_1466404f0 FD_SLOTS_class_1466404e0
struct class_1466404f0_vtbl { FD_SLOTS_class_1466404f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466404f0_vtbl) == 16, "");
#define FD_FIELDS_class_1466404f0 FD_FIELDS_class_1466404e0 \
    uint8_t _pad_0x1a[38];
struct class_1466404f0 { union { struct class_1466404f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466404f0 
#ifdef __cplusplus
struct class_1466404f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466404f0) == 64, "");

struct class_1466404f0;

struct class_1466404f0 *sub_144619ca0(void);

#ifdef __cplusplus
}
#endif
