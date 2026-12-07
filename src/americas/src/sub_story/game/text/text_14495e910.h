#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_14495e930_33 s_1416a3d50_33
#define s_1416a3ec0_0 s_140003fc0_0

#define FD_SLOTS_class_1466a2780 FD_SLOTS_class_146187b70
struct class_1466a2780_vtbl { FD_SLOTS_class_1466a2780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2780_vtbl) == 16, "");
#define FD_FIELDS_class_1466a2780 FD_FIELDS_class_146187b70
struct class_1466a2780 { union { struct class_1466a2780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2780 
#ifdef __cplusplus
struct class_1466a2780 * ctor(uint32_t a2, void *a3); struct class_1466a2780 * ctor_2(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2780) == 4232, "");
struct s_14495e930_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495e930_32) == 12, "");

struct class_1466a2780;
struct s_140003fc0_0;

extern const uint8_t g_1466a2780[];

int32_t sub_14495e910(struct s_1416a3ec0_0 *a1, uint32_t a2, void *a3);
int32_t sub_14495e930(void *a1);
int32_t sub_14495e9e0(struct s_1416a3ec0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
