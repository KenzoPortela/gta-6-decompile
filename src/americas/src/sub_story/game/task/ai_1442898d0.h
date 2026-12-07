#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3760 FD_SLOTS_class_1465c3750
struct class_1465c3760_vtbl { FD_SLOTS_class_1465c3760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3760_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3760 FD_FIELDS_class_1465c3750 \
    uint8_t _pad_0x80[16]; \
    uint16_t f0x90_16; \
    uint8_t _pad_0x92[2]; \
    uint32_t f0x94_32; \
    uint8_t _pad_0x98[8];
struct class_1465c3760 { union { struct class_1465c3760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3760) == 160, "");

struct class_1465c3760;

struct class_1465c3760 *sub_1442898d0(void);

#ifdef __cplusplus
}
#endif
