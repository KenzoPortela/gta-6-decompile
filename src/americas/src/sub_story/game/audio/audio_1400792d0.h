#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1400792d0_1 s_1400016d0_33
#define s_1400792d0_33 s_1400016d0_33
#define s_1400792d0_32 s_140068c00_37
#define s_1400792d0_34 s_140003fc0_36
#define s_1400792d0_35 s_1400682f0_33

#define FD_SLOTS_class_14646d530 FD_SLOTS_class_14646d8b0 \
    fn_t vf47__purecall; \
    fn_t vf48__purecall; \
    fn_t vf49__purecall; \
    fn_t vf50__purecall; \
    fn_t vf51__purecall;
struct class_14646d530_vtbl { FD_SLOTS_class_14646d530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646d530_vtbl) == 416, "");
#define FD_FIELDS_class_14646d530 FD_FIELDS_class_14646d8b0
struct class_14646d530 { union { struct class_14646d530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646d530 
#ifdef __cplusplus
struct class_14646d530 * ctor(struct class_1463e5de0 *a2, struct class_1462e79e0 *a3); struct class_14646d530 * ctor_2(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4); void deleting_dtor(uint8_t a2); void vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4); void vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646d530) == 2840, "");
struct s_1400792d0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[22];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400792d0_36) == 66, "");
#define s_1400792d0_37 class_1463e5de0

struct class_14646d6d0;
struct s_1400016d0_33;

extern uint32_t g_146b55c54;
extern uint32_t g_146b55c58;
extern v128_t g_148d7a9e0;
extern uint64_t g_148d7a9f8;
extern uint32_t g_149096d34;
extern uint32_t g_14999af8c;

int8_t class_14646d6d0__vf2(struct class_14646d6d0 *self, struct s_1400792d0_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
