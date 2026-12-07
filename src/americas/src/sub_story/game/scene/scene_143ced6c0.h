#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_143ced4f0.h"

#define FD_SLOTS_class_146542e10 FD_SLOTS_class_146542a20
struct class_146542e10_vtbl { FD_SLOTS_class_146542e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542e10_vtbl) == 24, "");
#define FD_FIELDS_class_146542e10 FD_FIELDS_class_146542a20 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146542e10 { union { struct class_146542e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542e10 
#ifdef __cplusplus
void vf1(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542e10) == 24, "");

struct class_146542e10;

extern const uint8_t g_146542e10[];

struct class_146542e10 *sub_143ced6c0(void);
void sub_143ced700(uint64_t a1, struct class_146542e10 *a2);

#ifdef __cplusplus
}
#endif
