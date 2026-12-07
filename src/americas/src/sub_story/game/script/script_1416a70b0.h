#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_146380000 FD_SLOTS_class_14637ff80
struct class_146380000_vtbl { FD_SLOTS_class_146380000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380000_vtbl) == 32, "");
#define FD_FIELDS_class_146380000 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint64_t f0x58_64;  \
    uint16_t f0x60_16; \
    uint8_t f0x62_8; \
    uint8_t _pad_0x63[1]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[8];
struct class_146380000 { union { struct class_146380000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380000 
#ifdef __cplusplus
struct class_146380000 * ctor(); struct class_146380000 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380000) == 112, "");

struct class_146380000;

extern const uint8_t g_146380000[];


#ifdef __cplusplus
}
#endif
