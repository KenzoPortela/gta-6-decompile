#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

#define FD_SLOTS_class_14626b050 FD_SLOTS_class_1467149b0 \
    fn_t vf173; \
    fn_t vf174;
struct class_14626b050_vtbl { FD_SLOTS_class_14626b050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14626b050_vtbl) == 1400, "");
#define FD_FIELDS_class_14626b050 FD_FIELDS_class_1467149b0
struct class_14626b050 { union { struct class_14626b050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14626b050 
#ifdef __cplusplus
float vf114(); int32_t vf103(); int32_t vf135(struct s_1400016d0_33 *a2); int32_t vf3(); int32_t vf53(struct s_1400016d0_33 *a2, void *a3); int32_t vf54(struct s_1400016d0_33 *a2); int32_t vf55(struct s_1400016d0_33 *a2); int32_t vf68(struct s_140001440_32 *a2); int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf88(uint64_t a2, void *a3); int32_t vf98(struct s_140007210_32 *a2); int8_t vf110(struct s_140001440_32 *a2); int8_t vf112(struct s_1400016d0_33 *a2, struct s_140003c30_33 *a3); int8_t vf163(struct s_1400189b0_35 *a2); int8_t vf173(); int8_t vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3); int8_t vf96(struct s_1400016d0_33 *a2, void *a3); struct class_14626b050 * ctor(); struct class_14626b050 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11); struct class_14626b050 * vf140(); struct class_1466a7c90 * vf49(struct s_140fdecc0_1 *a2); uint64_t vf154(); uint64_t vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4); uint64_t vf94(); void * vf174(struct s_1400016d0_33 *a2); void * vf57(); void * vf58(); void vf144();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14626b050) == 1640, "");

struct class_14626b050;

int8_t sub_1400fbb70(struct class_14626b050 *self);

#ifdef __cplusplus
}
#endif
