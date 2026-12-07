#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_14420af80_32 s_1402618a0_32
#define s_14420af80_33 s_14004cb50_0
#define s_14420af80_34 s_140001140_32
#define s_14420b080_0 s_1402618a0_32
#define s_14420b080_32 s_14004cb50_0
#define s_14420b080_33 s_140014c20_0

#define FD_SLOTS_class_1465bbac0 FD_SLOTS_class_1465bbb40 \
    fn_t vf14; \
    fn_t vf15;
struct class_1465bbac0_vtbl { FD_SLOTS_class_1465bbac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbac0_vtbl) == 128, "");
#define FD_FIELDS_class_1465bbac0 FD_FIELDS_class_1465bbb40
struct class_1465bbac0 { union { struct class_1465bbac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbac0 
#ifdef __cplusplus
int8_t vf15(uint64_t a2); struct class_1465bbac0 * ctor(uint32_t a2, void *a3); struct class_1465bbac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbac0) == 65, "");
struct s_14420ae80_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420ae80_0) == 64, "");
struct s_14420af80_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420af80_0) == 64, "");

struct class_1465bbac0;
struct class_1465bbb40;
struct s_14420ae80_0;
struct s_14420af80_0;
struct s_1402618a0_32;

extern const uint8_t g_1465bbb40[];

int32_t sub_14420ae80(struct s_14420ae80_0 *a1);
uint64_t sub_14420af80(struct s_14420af80_0 *a1);
uint64_t sub_14420b080(struct s_14420b080_0 *a1);

#ifdef __cplusplus
}
#endif
