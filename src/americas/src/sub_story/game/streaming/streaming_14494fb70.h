#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a1828 FD_SLOTS_class_1466950a0
struct class_1466a1828_vtbl { FD_SLOTS_class_1466a1828 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1828_vtbl) == 16, "");
#define FD_FIELDS_class_1466a1828 FD_FIELDS_class_1466950a0 \
    uint8_t _pad_0x198[8];
struct class_1466a1828 { union { struct class_1466a1828_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1828 
#ifdef __cplusplus
struct class_1466a1828 * ctor(); struct class_1466a1828 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1828) == 416, "");

struct class_1466a1828;

void sub_14494fb70(uint64_t a1, struct class_1466a1828 *a2);

#ifdef __cplusplus
}
#endif
