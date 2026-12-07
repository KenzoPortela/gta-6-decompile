#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"

#define FD_SLOTS_class_1461b1570 FD_SLOTS_class_1461ae430
struct class_1461b1570_vtbl { FD_SLOTS_class_1461b1570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1570_vtbl) == 56, "");
#define FD_FIELDS_class_1461b1570 FD_FIELDS_class_1461ae430 \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1461b1570 { union { struct class_1461b1570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1570 
#ifdef __cplusplus
struct class_1461b1570 * deleting_dtor(uint32_t a2); uint64_t vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1570) == 48, "");

struct class_1461b1570;

extern const uint8_t g_1461b1570[];

struct class_1461b1570 *sub_1422edbb0(void);
void sub_1422edbf0(uint64_t a1, struct class_1461b1570 *a2);

#ifdef __cplusplus
}
#endif
