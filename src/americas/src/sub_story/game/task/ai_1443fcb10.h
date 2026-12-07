#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1443fcb70.h"

#define FD_SLOTS_class_146617610 FD_SLOTS_class_1466175b0
struct class_146617610_vtbl { FD_SLOTS_class_146617610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617610_vtbl) == 96, "");
#define FD_FIELDS_class_146617610 FD_FIELDS_class_1466175b0 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146617610 { union { struct class_146617610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617610 
#ifdef __cplusplus
int8_t vf11(void *a2, struct class_146600350 *a3, struct s_1443fcc50_3 *a4); struct class_146617610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617610) == 48, "");

struct class_146617610;

extern const uint8_t g_146617610[];

struct class_146617610 *sub_1443fcb10(void);
void sub_1443fcb50(uint64_t a1, struct class_146617610 *a2);

#ifdef __cplusplus
}
#endif
