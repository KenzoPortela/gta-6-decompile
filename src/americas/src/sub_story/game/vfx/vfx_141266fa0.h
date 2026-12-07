#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_141266fd0_32 s_140001550_32
#define s_141266fd0_33 s_140003a10_33
#define s_141266fd0_34 s_140003fc0_33
#define s_141266fd0_35 s_140003a10_33

#define FD_SLOTS_class_14647cb90 FD_SLOTS_class_1465d8f10
struct class_14647cb90_vtbl { FD_SLOTS_class_14647cb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cb90_vtbl) == 128, "");
#define FD_FIELDS_class_14647cb90 FD_FIELDS_class_1465d8f10 \
    uint64_t f0x48_64;
struct class_14647cb90 { union { struct class_14647cb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cb90 
#ifdef __cplusplus
int8_t vf6(struct s_1400704c0_1 *a2); struct class_14647cb90 * ctor(); struct class_14647cb90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cb90) == 80, "");

struct class_14647cb90;

extern const uint8_t g_14647cb90[];

struct class_14647cb90 *sub_141266fa0(void);

#ifdef __cplusplus
}
#endif
