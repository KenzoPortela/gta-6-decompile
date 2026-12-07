#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"

#define FD_SLOTS_class_1461bdd00 FD_SLOTS_class_1461b6a70
struct class_1461bdd00_vtbl { FD_SLOTS_class_1461bdd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bdd00_vtbl) == 160, "");
#define FD_FIELDS_class_1461bdd00 FD_FIELDS_class_1461b6a70
struct class_1461bdd00 { union { struct class_1461bdd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bdd00 
#ifdef __cplusplus
struct class_1461bdd00 * deleting_dtor(uint32_t a2); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bdd00) == 136, "");

struct class_1461bdd00;

extern const uint8_t g_1461bdd00[];
extern const uint8_t g_1461bdda0[];
extern const uint8_t g_1461bddb0[];
extern const uint8_t g_1461bddc0[];
extern const uint8_t g_1461bddd0[];
extern const uint8_t g_1461bdde0[];

struct class_1461bdd00 *sub_14233f620(void);
void sub_14233f6a0(uint64_t a1, struct class_1461bdd00 *a2);

#ifdef __cplusplus
}
#endif
