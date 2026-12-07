#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"

#define FD_SLOTS_class_1465e7a60 FD_SLOTS_class_1465e7a20
struct class_1465e7a60_vtbl { FD_SLOTS_class_1465e7a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7a60_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7a60 FD_FIELDS_class_1465e7a20 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1465e7a60 { union { struct class_1465e7a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7a60 
#ifdef __cplusplus
struct class_1465e7a60 * ctor(); struct class_1465e7a60 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7a60) == 48, "");

struct class_1465e7a60;

struct class_1465e7a60 *sub_14434fe90(void);

#ifdef __cplusplus
}
#endif
