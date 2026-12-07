#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a0050 FD_SLOTS_class_1466950a0
struct class_1466a0050_vtbl { FD_SLOTS_class_1466a0050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0050_vtbl) == 16, "");
#define FD_FIELDS_class_1466a0050 FD_FIELDS_class_1466950a0 \
    uint8_t _pad_0x198[72];
struct class_1466a0050 { union { struct class_1466a0050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a0050 
#ifdef __cplusplus
struct class_1466a0050 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0050) == 480, "");

struct class_1466a0050;

void sub_144952150(uint64_t a1, struct class_1466a0050 *a2);

#ifdef __cplusplus
}
#endif
