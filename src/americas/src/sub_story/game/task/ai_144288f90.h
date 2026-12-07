#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3820 FD_SLOTS_class_1465c3750
struct class_1465c3820_vtbl { FD_SLOTS_class_1465c3820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3820_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3820 FD_FIELDS_class_1465c3750 \
    uint64_t f0x80_64; \
    uint8_t f0x88_8; \
    uint8_t _pad_0x89[3]; \
    uint32_t f0x8c_32;
struct class_1465c3820 { union { struct class_1465c3820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3820) == 144, "");

struct class_1465c3820;

struct class_1465c3820 *sub_144288f90(void);

#ifdef __cplusplus
}
#endif
