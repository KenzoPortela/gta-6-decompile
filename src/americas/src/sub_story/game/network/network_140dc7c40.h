#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_140dc7c50_32 s_1401bc750_32

#define FD_SLOTS_class_146678a70 FD_SLOTS_class_14668b4c0
struct class_146678a70_vtbl { FD_SLOTS_class_146678a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678a70_vtbl) == 152, "");
#define FD_FIELDS_class_146678a70 FD_FIELDS_class_14668b4c0
struct class_146678a70 { union { struct class_146678a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678a70 
#ifdef __cplusplus
struct class_146678a70 * ctor(void *a2); struct class_146678a70 * vf0(uint32_t a2); struct s_14000b810_32 * vf5(struct s_14005c400_0 *a2); void ctor_2(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678a70) == 112, "");
struct s_140dc7c50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7c50_0) == 16, "");

struct class_146678a70;
struct s_140dc7c50_0;

extern const uint8_t g_146678a70[];

uint64_t sub_140dc7c40(uint64_t a1, struct s_140dc7c50_0 *a2);
struct class_146678a70 *sub_140dc7c50(struct s_140dc7c50_0 *a1);

#ifdef __cplusplus
}
#endif
