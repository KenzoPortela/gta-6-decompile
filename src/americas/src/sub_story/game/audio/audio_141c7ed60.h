#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"
#define s_141c7ed60_32 s_140082520_32

#define FD_SLOTS_class_1465e8310 FD_SLOTS_class_1465e8250
struct class_1465e8310_vtbl { FD_SLOTS_class_1465e8310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8310_vtbl) == 48, "");
#define FD_FIELDS_class_1465e8310 FD_FIELDS_class_1465e8250 \
    uint8_t _pad_0x24[44]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1465e8310 { union { struct class_1465e8310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8310 
#ifdef __cplusplus
struct class_1465e8310 * ctor(); struct class_1465e8310 * deleting_dtor(uint32_t a2); struct class_1465e8310 * vf3(); uint64_t vf4(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8310) == 96, "");

void *sub_141c7ed60(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
