#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"

#define FD_SLOTS_class_1465e9220 FD_SLOTS_class_1465e7a20
struct class_1465e9220_vtbl { FD_SLOTS_class_1465e9220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9220_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9220 FD_FIELDS_class_1465e7a20 \
    uint8_t _pad_0x10[16];
struct class_1465e9220 { union { struct class_1465e9220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9220 
#ifdef __cplusplus
struct class_1465e9220 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9220) == 32, "");

struct class_1465e9220;

extern const uint8_t g_1465e9220[];

struct class_1465e9220 *sub_14434fb60(void);

#ifdef __cplusplus
}
#endif
