#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

#define FD_SLOTS_class_14627fc10 FD_SLOTS_class_1467149b0
struct class_14627fc10_vtbl { FD_SLOTS_class_14627fc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14627fc10_vtbl) == 1384, "");
#define FD_FIELDS_class_14627fc10 FD_FIELDS_class_1467149b0
struct class_14627fc10 { union { struct class_14627fc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14627fc10 
#ifdef __cplusplus
float vf122(); int32_t vf3(); int32_t vf55(struct s_1400016d0_33 *a2); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf16(); struct class_14627fc10 * ctor(); struct class_14627fc10 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct s_1419afd00_16 * vf140(); uint64_t vf120(struct s_14005feb0_0 *a2); uint64_t vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3); void * vf148(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14627fc10) == 1640, "");
struct s_1419afd00_16 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419afd00_16) == 332, "");

struct class_14627fc10;
struct s_1419afd00_16;

extern const uint8_t g_14627fc10[];


#ifdef __cplusplus
}
#endif
