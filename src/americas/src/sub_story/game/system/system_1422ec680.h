#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"

#define FD_SLOTS_class_146546f00 FD_SLOTS_class_1461ae730
struct class_146546f00_vtbl { FD_SLOTS_class_146546f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546f00_vtbl) == 48, "");
#define FD_FIELDS_class_146546f00 FD_FIELDS_class_1461ae730 \
    uint8_t _pad_0x11[7];
struct class_146546f00 { union { struct class_146546f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546f00 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546f00) == 24, "");

struct class_146546f00;

extern const uint8_t g_146546f00[];

struct class_146546f00 *sub_1422ec680(void);

#ifdef __cplusplus
}
#endif
