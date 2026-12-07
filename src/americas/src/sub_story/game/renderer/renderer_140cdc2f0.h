#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1420404c0.h"
#define s_140cdc2f0_33 s_140955050_34
#define s_140cdc440_32 s_140955050_34
#define s_14504fd40_0 s_1400016d0_33

#define FD_SLOTS_class_1464cfc10 FD_SLOTS_class_1464cf6f0
struct class_1464cfc10_vtbl { FD_SLOTS_class_1464cfc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464cfc10_vtbl) == 1304, "");
#define FD_FIELDS_class_1464cfc10 FD_FIELDS_class_1464cf6f0
struct class_1464cfc10 { union { struct class_1464cfc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464cfc10 
#ifdef __cplusplus
int32_t vf50(void *a2); struct class_1464cfc10 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf162();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464cfc10) == 172232, "");
struct s_140cdc2f0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc2f0_32) == 120, "");

struct class_1464cfc10;
struct s_1400016d0_33;

int32_t sub_140cdc440(int32_t a1, struct s_14504fd40_0 *a2);

#ifdef __cplusplus
}
#endif
