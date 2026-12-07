#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_14210e7c0_35 s_1400016d0_33
#define s_14210e7c0_0 s_14167c1b0_0
#define s_14210e7c0_32 s_140001440_32
#define s_14210e7c0_33 s_140082520_32
#define s_14210e7c0_34 s_14000b5b0_33
#define s_14210e7c0_36 s_140003c30_33

#define FD_SLOTS_class_146672c60 FD_SLOTS_class_1466dff80
struct class_146672c60_vtbl { FD_SLOTS_class_146672c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146672c60_vtbl) == 88, "");
#define FD_FIELDS_class_146672c60 FD_FIELDS_class_1466dff80 \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[3]; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;
struct class_146672c60 { union { struct class_146672c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146672c60 
#ifdef __cplusplus
int8_t vf7(); struct class_146672c60 * ctor(struct s_1400016d0_33 *a2); struct class_146672c60 * vf0(uint32_t a2); void * vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146672c60) == 128, "");
#define s_14210e7c0_37 class_146628a10

struct class_146663950;

extern const uint8_t g_146672c60[];

void sub_14210e7c0(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
