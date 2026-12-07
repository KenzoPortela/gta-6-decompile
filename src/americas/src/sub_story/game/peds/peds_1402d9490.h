#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_146481c70 FD_SLOTS_class_146480950
struct class_146481c70_vtbl { FD_SLOTS_class_146481c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146481c70_vtbl) == 192, "");
#define FD_SLOTS_class_1464880d0 FD_SLOTS_class_14647c6c0 \
    fn_t vf18;
struct class_1464880d0_vtbl { FD_SLOTS_class_1464880d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464880d0_vtbl) == 152, "");
#define FD_FIELDS_class_146481c70 FD_FIELDS_class_146480950 \
    uint64_t f0x58_64;
struct class_146481c70 { union { struct class_146481c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146481c70 
#ifdef __cplusplus
int32_t vf6(); int8_t vf15(uint64_t a2); struct class_146481c70 * ctor(uint64_t a2, struct class_1464880d0 *a3, uint64_t a4, uint64_t a5); uint64_t vf17(); uint64_t vf20(struct s_140003fc0_0 *a2); uint64_t vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3); uint64_t vf22(struct s_140007b80_0 *a2); uint64_t vf23(struct s_14006be10_32 *a2); void vf10(); void vf11(); void vf4(struct s_140003fc0_0 *a2); void vf5(struct s_140558c40_1 *a2); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146481c70) == 96, "");
#define FD_FIELDS_class_1464880d0 FD_FIELDS_class_14647c6c0
struct class_1464880d0 { union { struct class_1464880d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464880d0 
#ifdef __cplusplus
struct class_146481c70 * vf15(uint64_t a2, uint64_t a3, void *a4); struct class_1464880d0 * deleting_dtor(uint32_t a2); uint64_t vf14(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464880d0) == 336, "");
#define s_1402d9490_32 class_146628a10

struct class_146481c70;
struct class_1464880d0;

extern const uint8_t g_146481c70[];


#ifdef __cplusplus
}
#endif
