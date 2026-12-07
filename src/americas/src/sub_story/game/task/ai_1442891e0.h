#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c37f0 FD_SLOTS_class_1465c3750
struct class_1465c37f0_vtbl { FD_SLOTS_class_1465c37f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37f0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c37f0 FD_FIELDS_class_1465c3750 \
    uint64_t f0x80_64; \
    uint8_t f0x88_8; \
    uint8_t _pad_0x89[3]; \
    uint32_t f0x8c_32;
struct class_1465c37f0 { union { struct class_1465c37f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c37f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37f0) == 144, "");

struct class_1465c37f0;

struct class_1465c37f0 *sub_1442891e0(void);

#ifdef __cplusplus
}
#endif
