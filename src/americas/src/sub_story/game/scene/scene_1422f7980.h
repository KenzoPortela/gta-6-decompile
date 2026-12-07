#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_140594c10_0 s_14052fd40_0

#define FD_SLOTS_class_1461ad2c0 FD_SLOTS_class_1461ad5e0
struct class_1461ad2c0_vtbl { FD_SLOTS_class_1461ad2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad2c0_vtbl) == 40, "");
#define FD_FIELDS_class_1461ad2c0 FD_FIELDS_class_1461ad5e0 \
    uint8_t f0x8_8;
struct class_1461ad2c0 { union { struct class_1461ad2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad2c0 
#ifdef __cplusplus
struct class_1461ad2c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad2c0) == 9, "");

struct class_1461abfc0;
struct class_1461ad2c0;
struct s_14052fd40_0;

extern const uint8_t g_1461ad2c0[];
extern uint32_t g_14685bb28;

int8_t class_1461abfc0__vf7(uint64_t a1, void *a2);
void *class_1461abfc0__vf8(uint64_t a1, void *a2);
uint64_t sub_1422f7a90(struct s_140594c10_0 *a1, uint64_t a2, void *a3);
int8_t class_1461ad3e0__vf0(uint64_t a1, void *a2);
void *class_1461ad3e0__vf1(uint64_t a1, void *a2);
int8_t class_1461ad2c0__vf0(uint64_t a1, void *a2);
void *class_1461ad2c0__vf1(uint64_t a1, void *a2);
void sub_1422f7bf0(void *a1);

#ifdef __cplusplus
}
#endif
