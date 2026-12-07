#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1406c0230.h"
#define s_1450f7570_16 s_140003fc0_33

#define FD_SLOTS_class_14655f370 FD_SLOTS_class_146560760
struct class_14655f370_vtbl { FD_SLOTS_class_14655f370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f370_vtbl) == 16, "");
#define FD_FIELDS_class_14655f370 FD_FIELDS_class_146560760
struct class_14655f370 { union { struct class_14655f370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f370 
#ifdef __cplusplus
struct class_14655f370 * ctor(void *a2); struct class_14655f370 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f370) == 408, "");
struct s_14023c3f0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023c3f0_2) == 24, "");
struct s_14023c3f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023c3f0_32) == 16, "");

struct s_14023c3f0_2;
struct s_140003fc0_33;

struct s_1450f7570_16 *sub_14023c3f0(uint64_t a1, uint64_t a2, struct s_14023c3f0_2 *a3);

#ifdef __cplusplus
}
#endif
