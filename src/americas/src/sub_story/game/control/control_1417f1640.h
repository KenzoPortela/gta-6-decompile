#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1417f1640_33 s_1416a3d50_33
#define s_1416a3ec0_0 s_140003fc0_0

#define FD_SLOTS_class_1466a2730 FD_SLOTS_class_146187b70
struct class_1466a2730_vtbl { FD_SLOTS_class_1466a2730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2730_vtbl) == 16, "");
#define FD_FIELDS_class_1466a2730 FD_FIELDS_class_146187b70
struct class_1466a2730 { union { struct class_1466a2730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2730 
#ifdef __cplusplus
struct class_1466a2730 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2730) == 4232, "");
struct s_1417f1640_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1640_32) == 20, "");

struct class_1466a2730;
struct s_140003fc0_0;

extern const uint8_t g_1466a2730[];

int32_t sub_1417f1640(void *a1);
int32_t sub_1417f16c0(struct s_1416a3ec0_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1417f16d0(struct s_1416a3ec0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
