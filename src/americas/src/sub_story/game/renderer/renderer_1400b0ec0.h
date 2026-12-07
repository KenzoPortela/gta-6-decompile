#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#define s_1400b1010_1 s_14002eb40_36

#define FD_SLOTS_class_146600350 FD_SLOTS_class_1465fcb70
struct class_146600350_vtbl { FD_SLOTS_class_146600350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146600350_vtbl) == 88, "");
#define FD_FIELDS_class_146600350 FD_FIELDS_class_1465fcb70 \
    uint8_t _pad_0x1c[4];
struct class_146600350 { union { struct class_146600350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146600350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146600350) == 32, "");
struct s_1400b0ec0_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0ec0_0) == 848, "");
struct s_1400b1010_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1010_0) == 24, "");

struct s_1400b0ec0_0;
struct s_1400b1010_0;
struct s_14002eb40_36;

extern const uint8_t g_146202eb8[];

uint64_t sub_1400b0ec0(struct s_1400b0ec0_0 *a1, void *a2, void *a3, uint8_t a4);
struct s_1400b1010_0 *sub_1400b1010(struct s_1400b1010_0 *a1, struct s_1400b1010_1 *a2);

#ifdef __cplusplus
}
#endif
