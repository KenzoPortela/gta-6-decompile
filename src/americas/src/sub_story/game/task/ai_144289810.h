#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3770 FD_SLOTS_class_1465c3750
struct class_1465c3770_vtbl { FD_SLOTS_class_1465c3770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3770_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3770 FD_FIELDS_class_1465c3750 \
    uint32_t f0x80_32; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[3]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_1465c3770 { union { struct class_1465c3770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3770) == 144, "");

struct class_1465c3770;

struct class_1465c3770 *sub_144289810(void);

#ifdef __cplusplus
}
#endif
