#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f75b0 FD_SLOTS_class_1465f9120
struct class_1465f75b0_vtbl { FD_SLOTS_class_1465f75b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f75b0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f75b0 FD_FIELDS_class_1465f9120 \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint16_t f0x10c_16; \
    uint8_t f0x10e_8;
struct class_1465f75b0 { union { struct class_1465f75b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f75b0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, struct s_1443cefc0_2 *a3); int32_t vf15(); int32_t vf6(void *a2); int8_t vf19(); struct class_1465f75b0 * ctor(); struct class_1465f75b0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint8_t a3); void dtor(); void vf13(uint32_t a2, struct s_1443cefc0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f75b0) == 271, "");

void *sub_1425a2810(uint32_t a1);

#ifdef __cplusplus
}
#endif
