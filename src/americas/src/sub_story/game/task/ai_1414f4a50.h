#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"

#define FD_SLOTS_class_146370c50 FD_SLOTS_class_146204a50
struct class_146370c50_vtbl { FD_SLOTS_class_146370c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370c50_vtbl) == 32, "");
#define FD_FIELDS_class_146370c50 FD_FIELDS_class_146204a50 \
    uint8_t _pad_0x198[2776]; \
    uint32_t f0xc70_32;
struct class_146370c50 { union { struct class_146370c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370c50 
#ifdef __cplusplus
int32_t vf1(struct s_14172d530_1 *a2); int32_t vf3(struct s_140005030_32 *a2); int32_t vf3(struct s_140005030_32 *a2, uint64_t x1); int32_t vf3(struct s_140005030_32 *a2, uint64_t x1, uint64_t x2); struct class_146370c50 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370c50) == 3188, "");
#define s_1414f4a60_0 class_146370c50
#define s_1414f4a80_0 class_146370c50

struct class_146370c50;

void sub_1414f4a60(struct class_146370c50 *a1);
void sub_1414f4a80(struct class_146370c50 *a1);

#ifdef __cplusplus
}
#endif
