#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_142cc1390_32 s_140001550_32
#define s_142cc1390_33 s_140003a10_33
#define s_142cc1390_34 s_140003fc0_33

#define FD_SLOTS_class_146367880 FD_SLOTS_class_14634dd10
struct class_146367880_vtbl { FD_SLOTS_class_146367880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146367880_vtbl) == 224, "");
#define FD_FIELDS_class_146367880 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146367880 { union { struct class_146367880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146367880 
#ifdef __cplusplus
int8_t vf13(); uint64_t vf20(struct s_142cc1460_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146367880) == 40, "");

struct class_146367880;

extern const uint8_t g_146367880[];

struct class_146367880 *sub_142cc1390(void);

#ifdef __cplusplus
}
#endif
