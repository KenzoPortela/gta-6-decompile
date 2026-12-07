#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14634d210 FD_SLOTS_class_146727710
struct class_14634d210_vtbl { FD_SLOTS_class_14634d210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d210_vtbl) == 24, "");
#define FD_FIELDS_class_14634d210 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[72]; \
    uint32_t f0x140_32; \
    uint8_t _pad_0x144[80]; \
    uint32_t f0x194_32; \
    uint8_t _pad_0x198[80]; \
    uint32_t f0x1e8_32; \
    uint8_t _pad_0x1ec[80]; \
    uint64_t f0x23c_64; \
    uint8_t _pad_0x244[76];
struct class_14634d210 { union { struct class_14634d210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d210 
#ifdef __cplusplus
struct class_14634d210 * ctor(); struct class_14634d210 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d210) == 656, "");

struct class_14634d210;

extern const uint8_t g_14634d210[];


#ifdef __cplusplus
}
#endif
