#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_141e393c0_1 s_140bc5c60_1
#define s_141e393c0_32 s_140014c20_0
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14655da90 FD_SLOTS_class_14654bdc0
struct class_14655da90_vtbl { FD_SLOTS_class_14655da90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da90_vtbl) == 240, "");
#define FD_FIELDS_class_14655da90 FD_FIELDS_class_14654bdc0
struct class_14655da90 { union { struct class_14655da90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da90 
#ifdef __cplusplus
int8_t vf27(uint64_t a2, struct s_14044f900_0 *a3); struct class_14655da90 * deleting_dtor(uint32_t a2); void * vf22(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655da90) == 10128, "");
struct s_141e393c0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e393c0_3) == 16, "");

struct s_14007c4d0_32;
struct s_141e393c0_3;

extern const uint8_t g_14655da90[];

void sub_141e393c0(void *a1, struct s_141e393c0_1 *a2, void *a3, struct s_141e393c0_3 *a4);

#ifdef __cplusplus
}
#endif
