#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143050c00_32 s_1400019e0_34
#define s_143050e30_33 s_140002320_36

#define FD_SLOTS_class_1463bf160 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133;
struct class_1463bf160_vtbl { FD_SLOTS_class_1463bf160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bf160_vtbl) == 1072, "");
#define FD_FIELDS_class_1463bf160 FD_FIELDS_class_1463fa7c0
struct class_1463bf160 { union { struct class_1463bf160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bf160 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint64_t a3); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); struct class_1463bf160 * ctor(uint64_t a2, uint8_t a3, uint32_t a4); struct class_1463bf160 * deleting_dtor(uint32_t a2); struct class_1463bf160 * vf4(); uint64_t vf87(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bf160) == 2936, "");
#define s_143050d60_32 class_146628a10
#define s_143050e30_32 class_146628a10

struct class_1463bf160;

extern const uint8_t g_1463bf160[];


#ifdef __cplusplus
}
#endif
