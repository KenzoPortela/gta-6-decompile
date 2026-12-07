#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"

#define FD_SLOTS_class_1465ce888 FD_SLOTS_class_1465ce788
struct class_1465ce888_vtbl { FD_SLOTS_class_1465ce888 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce888_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce888 FD_FIELDS_class_1465ce788 \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[172]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint64_t f0xd8_64;
struct class_1465ce888 { union { struct class_1465ce888_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce888 
#ifdef __cplusplus
struct class_1465ce888 * ctor(); struct class_1465ce888 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce888) == 224, "");

struct class_1465ce888;

struct class_1465ce888 *sub_1442bdcd0(void);

#ifdef __cplusplus
}
#endif
