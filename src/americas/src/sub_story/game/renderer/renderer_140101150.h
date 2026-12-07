#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140101150_1 s_1400016d0_33
#define s_140101150_32 s_1400016d0_33

#define FD_SLOTS_class_1464d5d70 FD_SLOTS_class_146488ca0 \
    fn_t vf163;
struct class_1464d5d70_vtbl { FD_SLOTS_class_1464d5d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5d70_vtbl) == 1312, "");
#define FD_FIELDS_class_1464d5d70 FD_FIELDS_class_146488ca0
struct class_1464d5d70 { union { struct class_1464d5d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d5d70 
#ifdef __cplusplus
__regs_t vf76(); int32_t sub_1436fe180(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5); int32_t vf40(); int32_t vf50(struct s_1436fd470_1 *a2); int32_t vf74(struct s_1413461c0_1 *a2); struct class_1464d5d70 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4); struct class_1464d5d70 * deleting_dtor(uint32_t a2); uint64_t vf162(); uint64_t vf59(); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); uint64_t vf96(struct s_1400016d0_33 *a2); void dtor(); void vf58(uint64_t a2, uint32_t a3); void vf62(struct s_140001440_32 *a2); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5d70) == 172232, "");
struct s_140101150_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140101150_33) == 4264, "");
struct s_140101150_34 {
    uint8_t _pad_0x0[9668];
    uint32_t f0x25c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140101150_34) == 9672, "");

struct class_1464d5d70;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
