#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"

#define FD_SLOTS_class_1465c6bc0 FD_SLOTS_class_1465c6ae0
struct class_1465c6bc0_vtbl { FD_SLOTS_class_1465c6bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6bc0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c6bc0 FD_FIELDS_class_1465c6ae0 \
    uint8_t _pad_0x19[7]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1465c6bc0 { union { struct class_1465c6bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6bc0 
#ifdef __cplusplus
struct class_1465c6bc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6bc0) == 40, "");

struct class_1465c6bc0;

struct class_1465c6bc0 *sub_14430cc30(void);

#ifdef __cplusplus
}
#endif
