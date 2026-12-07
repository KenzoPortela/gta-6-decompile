#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f9df0 FD_SLOTS_class_1465f9120
struct class_1465f9df0_vtbl { FD_SLOTS_class_1465f9df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9df0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9df0 FD_FIELDS_class_1465f9120 \
    uint8_t _pad_0x100[48]; \
    uint32_t f0x130_32;
struct class_1465f9df0 { union { struct class_1465f9df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9df0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int8_t vf14(uint32_t a2, void *a3, uint128_t a4); struct class_1465f9df0 * deleting_dtor(uint32_t a2); void dtor(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9df0) == 308, "");

struct class_1465f9df0;


#ifdef __cplusplus
}
#endif
