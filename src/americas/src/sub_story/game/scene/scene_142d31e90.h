#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142d31e90_1 s_140001440_32
#define s_142d320e0_1 s_142d31e90_1
#define s_142d31e90_2 s_140004ce0_1
#define s_142d32070_1 s_140001440_32
#define s_142d32070_32 s_1401148f0_33
#define s_142d320b0_2 s_140004ce0_1
#define s_142d320e0_32 s_140080e00_33
#define s_142d320e0_33 s_140001440_34
#define s_142d320e0_34 s_140001440_32

#define FD_SLOTS_class_14665eaa0 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134;
struct class_14665eaa0_vtbl { FD_SLOTS_class_14665eaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665eaa0_vtbl) == 1080, "");
#define FD_FIELDS_class_14665eaa0 FD_FIELDS_class_1463fa7c0
struct class_14665eaa0 { union { struct class_14665eaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665eaa0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_14665eaa0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_14665eaa0 * deleting_dtor(uint32_t a2); struct class_14665eaa0 * vf4(); uint64_t vf132(struct class_1462f7170 *a2); uint64_t vf133(struct class_1462f7170 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665eaa0) == 2936, "");
#define s_142d31e90_32 class_146628a10
#define s_142d31e90_33 class_146628a10
#define s_142d31e90_34 class_146628a10

struct class_146375170;
struct s_140001440_32;
struct s_140004ce0_1;
struct s_140001440_32;
struct s_140004ce0_1;
struct s_140001440_32;

int8_t class_146375170__vf12(uint64_t a1, struct s_142d32070_1 *a2);
void *sub_142d320e0(uint8_t a1, struct s_142d320e0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
