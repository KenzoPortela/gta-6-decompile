#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f9940 FD_SLOTS_class_1465f9120
struct class_1465f9940_vtbl { FD_SLOTS_class_1465f9940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9940_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9940 FD_FIELDS_class_1465f9120 \
    uint64_t f0x100_64;  \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64;  \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint8_t f0x120_8; \
    uint8_t f0x121_8;
struct class_1465f9940 { union { struct class_1465f9940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9940 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3); int32_t vf6(void *a2); struct class_1465f9940 * deleting_dtor(uint32_t a2); uint64_t vf13(uint64_t a2, void *a3, uint128_t a4); uint64_t vf16(uint64_t a2, uint64_t a3); void dtor(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9940) == 290, "");

struct class_1465f9940;


#ifdef __cplusplus
}
#endif
