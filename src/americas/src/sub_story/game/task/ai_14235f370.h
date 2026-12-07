#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"

#define FD_SLOTS_class_1461bff70 FD_SLOTS_class_1461bff60
struct class_1461bff70_vtbl { FD_SLOTS_class_1461bff70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff70_vtbl) == 16, "");
#define FD_FIELDS_class_1461bff70 FD_FIELDS_class_1461bff60 \
    uint8_t _pad_0x40[28]; \
    uint32_t f0x5c_32; \
    uint16_t f0x60_16; \
    uint8_t f0x62_8; \
    uint8_t _pad_0x63[5];
struct class_1461bff70 { union { struct class_1461bff70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bff70 
#ifdef __cplusplus
struct class_1461bff70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff70) == 104, "");

struct class_1461bff70;

struct class_1461bff70 *sub_14235f370(void);

#ifdef __cplusplus
}
#endif
