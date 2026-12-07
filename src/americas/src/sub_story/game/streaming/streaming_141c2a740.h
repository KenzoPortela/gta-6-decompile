#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146411960 FD_SLOTS_class_146727710
struct class_146411960_vtbl { FD_SLOTS_class_146411960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146411960_vtbl) == 24, "");
#define FD_FIELDS_class_146411960 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[48]; \
    uint64_t f0x128_64; \
    uint8_t _pad_0x130[2]; \
    uint16_t f0x132_16; \
    uint8_t _pad_0x134[444];
struct class_146411960 { union { struct class_146411960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146411960 
#ifdef __cplusplus
struct class_146411960 * ctor(); struct class_146411960 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146411960) == 752, "");

struct class_146411960;

extern const uint8_t g_146411960[];


#ifdef __cplusplus
}
#endif
