#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"

#define FD_SLOTS_class_1461a9040 FD_SLOTS_class_1461a9010
struct class_1461a9040_vtbl { FD_SLOTS_class_1461a9040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9040_vtbl) == 48, "");
#define FD_FIELDS_class_1461a9040 FD_FIELDS_class_1461a9010 \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1461a9040 { union { struct class_1461a9040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9040 
#ifdef __cplusplus
struct class_1461a9040 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9040) == 24, "");

struct class_1461a9040;

void sub_142301870(uint64_t a1, struct class_1461a9040 *a2);

#ifdef __cplusplus
}
#endif
