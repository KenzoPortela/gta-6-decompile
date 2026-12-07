#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

#define FD_SLOTS_class_146509fb0 FD_SLOTS_class_146509f00
struct class_146509fb0_vtbl { FD_SLOTS_class_146509fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509fb0_vtbl) == 144, "");
#define FD_FIELDS_class_146509fb0 FD_FIELDS_class_146509f00
struct class_146509fb0 { union { struct class_146509fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509fb0 
#ifdef __cplusplus
int32_t vf11(struct s_140506590_37 *a2); int32_t vf3(uint64_t a2, uint32_t a3); struct class_146509fb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509fb0) == 3888, "");
struct s_141426860_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[101];
    uint64_t f0x6d_64;
    uint8_t _pad_0x75[27];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426860_1) == 152, "");
#define s_141426860_0 class_146509fb0

struct class_146509fb0;
struct s_141426860_1;

void sub_141426860(struct class_146509fb0 *a1, struct s_141426860_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
