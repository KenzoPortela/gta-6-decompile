#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"

#define FD_SLOTS_class_14655d5b0 FD_SLOTS_class_14655d540 \
    fn_t vf13;
struct class_14655d5b0_vtbl { FD_SLOTS_class_14655d5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d5b0_vtbl) == 112, "");
#define FD_FIELDS_class_14655d5b0 FD_FIELDS_class_14655d540 \
    uint8_t _pad_0x311[7]; \
    uint32_t f0x318_32; \
    uint8_t _pad_0x31c[4]; \
    uint64_t f0x320_64; \
    uint8_t _pad_0x328[16]; \
    uint32_t f0x338_32;
struct class_14655d5b0 { union { struct class_14655d5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d5b0 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); int32_t vf6(); int32_t vf9(); int8_t vf13(); uint64_t vf10(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d5b0) == 828, "");

struct class_14655d5b0;


#ifdef __cplusplus
}
#endif
