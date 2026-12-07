#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_146216120 FD_SLOTS_class_146209880 \
    fn_t vf140; \
    fn_t vf141; \
    fn_t vf142;
struct class_146216120_vtbl { FD_SLOTS_class_146216120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146216120_vtbl) == 1144, "");
#define FD_FIELDS_class_146216120 FD_FIELDS_class_146209880
struct class_146216120 { union { struct class_146216120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146216120 
#ifdef __cplusplus
int32_t vf3(); int32_t vf37(); int32_t vf47(); int32_t vf95(struct class_1462e6510 *a2); int8_t sub_1426eba90(); int8_t vf102(); int8_t vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3); int8_t vf115(uint64_t a2, void *a3, void *a4); int8_t vf23(); int8_t vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3); int8_t vf50(uint64_t a2, struct s_14164bb80_2 *a3); struct class_146216120 * ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9); struct class_146216120 * deleting_dtor(uint64_t a2); struct class_146216120 * vf1(); uint64_t vf142(); uint64_t vf21(struct s_140001440_32 *a2); uint64_t vf34(); uint64_t vf51(struct s_140001440_32 *a2); uint64_t vf57(); uint64_t vf58(); uint64_t vf86(struct s_140001440_32 *a2); uint64_t vf94(); void * vf59(void *a2); void dtor(uint64_t a2); void vf140(uint64_t a2); void vf141(uint64_t a2); void vf20(); void vf56(struct s_141f9a9d0_1 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146216120) == 1640, "");
#define s_140be8e70_32 class_146628a10

struct class_146216120;


#ifdef __cplusplus
}
#endif
