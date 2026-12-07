#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1465a3d10 FD_SLOTS_class_146727710
struct class_1465a3d10_vtbl { FD_SLOTS_class_1465a3d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d10_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3d10 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[856];
struct class_1465a3d10 { union { struct class_1465a3d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3d10 
#ifdef __cplusplus
struct class_1465a3d10 * ctor(); struct class_1465a3d10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d10) == 1104, "");

struct class_1465a3d10;

extern const uint8_t g_1465a3d10[];


#ifdef __cplusplus
}
#endif
