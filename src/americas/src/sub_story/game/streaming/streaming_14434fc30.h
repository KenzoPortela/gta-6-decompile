#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"

#define FD_SLOTS_class_1465e7aa0 FD_SLOTS_class_1465e7a20
struct class_1465e7aa0_vtbl { FD_SLOTS_class_1465e7aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7aa0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7aa0 FD_FIELDS_class_1465e7a20 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1465e7aa0 { union { struct class_1465e7aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7aa0 
#ifdef __cplusplus
struct class_1465e7aa0 * ctor(); struct class_1465e7aa0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7aa0) == 48, "");

struct class_1465e7aa0;

struct class_1465e7aa0 *sub_14434fc30(void);

#ifdef __cplusplus
}
#endif
