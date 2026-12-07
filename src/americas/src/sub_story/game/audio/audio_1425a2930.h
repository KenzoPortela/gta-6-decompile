#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f85c0 FD_SLOTS_class_1465f9120
struct class_1465f85c0_vtbl { FD_SLOTS_class_1465f85c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f85c0_vtbl) == 240, "");
#define FD_FIELDS_class_1465f85c0 FD_FIELDS_class_1465f9120
struct class_1465f85c0 { union { struct class_1465f85c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f85c0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_1443d0c40_3 *a4, uint64_t a5); int32_t vf14(uint64_t a2, struct s_1443d0fc0_2 *a3); int32_t vf6(void *a2); struct class_1465f85c0 * ctor(); struct class_1465f85c0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, uint64_t a3); void dtor(); void vf13(uint32_t a2, struct s_1443d0fc0_2 *a3); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f85c0) == 256, "");

void *sub_1425a2930(uint32_t a1);

#ifdef __cplusplus
}
#endif
