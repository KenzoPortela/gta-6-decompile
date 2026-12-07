#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4c60 FD_SLOTS_class_1463e61b0
struct class_1463e4c60_vtbl { FD_SLOTS_class_1463e4c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4c60_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4c60 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[2]; \
    uint64_t f0x34_64; \
    uint64_t f0x3c_64; \
    uint32_t f0x44_32;
struct class_1463e4c60 { union { struct class_1463e4c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4c60 
#ifdef __cplusplus
struct class_1463e4c60 * ctor(); struct class_1463e4c60 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4c60) == 72, "");

struct class_1463e4c60;

struct class_1463e4c60 *sub_1432c6f50(void);

#ifdef __cplusplus
}
#endif
