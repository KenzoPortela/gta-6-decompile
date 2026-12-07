#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#define s_14330c1e0_1 s_14001b020_1

#define FD_SLOTS_class_1463eb320 FD_SLOTS_class_1463eacc0
struct class_1463eb320_vtbl { FD_SLOTS_class_1463eb320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb320_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb320 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    union { uint32_t f0x30_32; float f0x30_f32; };
struct class_1463eb320 { union { struct class_1463eb320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb320 
#ifdef __cplusplus
struct class_1463eb320 * ctor(struct s_14001b020_1 *a2, float a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb320) == 52, "");
#define s_14330c3f0_32 class_146628a10

struct class_1463eb320;
struct s_14001b020_1;

extern const uint8_t g_1463eb320[];
extern uint32_t g_148568e7c;
extern uint32_t g_148568eb4;

int32_t class_1463eb2c0__vf0(void);
void sub_14330c3f0(struct s_14330c1e0_1 *a1, void *a2, void *a3);
int32_t class_1463eb320__vf0(void);

#ifdef __cplusplus
}
#endif
