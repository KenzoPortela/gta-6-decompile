#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c37d0 FD_SLOTS_class_1465c3750
struct class_1465c37d0_vtbl { FD_SLOTS_class_1465c37d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37d0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c37d0 FD_FIELDS_class_1465c3750 \
    uint8_t _pad_0x80[16]; \
    uint8_t f0x90_8; \
    uint8_t _pad_0x91[3]; \
    uint32_t f0x94_32; \
    uint8_t _pad_0x98[8];
struct class_1465c37d0 { union { struct class_1465c37d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c37d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37d0) == 160, "");

struct class_1465c37d0;

struct class_1465c37d0 *sub_144289360(void);

#ifdef __cplusplus
}
#endif
