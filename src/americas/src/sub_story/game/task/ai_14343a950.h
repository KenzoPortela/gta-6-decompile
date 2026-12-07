#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14343acd0.h"
#define s_14343ab30_32 s_1400016d0_33

#define FD_SLOTS_class_146403628 FD_SLOTS_class_14640a8f0
struct class_146403628_vtbl { FD_SLOTS_class_146403628 } __attribute__((packed));
_Static_assert(sizeof(struct class_146403628_vtbl) == 16, "");
#define FD_FIELDS_class_146403628 FD_FIELDS_class_14640a8f0 \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3];
struct class_146403628 { union { struct class_146403628_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146403628 
#ifdef __cplusplus
struct class_146403628 * ctor(uint64_t a2, uint32_t a3); struct class_146403628 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146403628) == 64, "");
#define s_14343a950_0 class_146405e60

struct class_146403628;
#define s_14343a950_0 class_146405e60
struct class_146405e60;

extern const uint8_t g_146403628[];
extern const uint8_t g_14640a8f0[];

void *sub_14343a950(struct s_14343a950_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
