#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#define s_14195c2c0_0 s_14050c330_0
#define s_14195c410_0 s_140669d40_32
#define s_14195c540_0 s_1417f2490_0
#define s_1419c36b0_0 s_14050c330_0

#define FD_SLOTS_class_1461b8300 FD_SLOTS_class_1461b7070
struct class_1461b8300_vtbl { FD_SLOTS_class_1461b8300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8300_vtbl) == 152, "");
#define FD_FIELDS_class_1461b8300 FD_FIELDS_class_1461b7070
struct class_1461b8300 { union { struct class_1461b8300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b8300 
#ifdef __cplusplus
struct class_1461b8300 * ctor(); struct class_1461b8300 * deleting_dtor(uint32_t a2); uint128_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8300) == 136, "");
struct s_14195c460_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c460_0) == 62, "");

struct class_1461a2c90;
struct class_1461b8300;
struct class_14630f060;
struct s_14050c330_0;
struct s_140669d40_32;
struct s_14195c460_0;
struct s_1417f2490_0;
struct s_14050c330_0;

void sub_14195c2a0(void *a1, uint16_t a2, struct s_14195c2c0_0 *a3);
uint64_t sub_14195c2c0(struct s_14195c2c0_0 *a1);
uint64_t sub_14195c340(void *a1, uint64_t a2);
uint64_t sub_14195c380(struct class_14630f060 *a1);
void sub_14195c410(struct s_14195c410_0 *a1);
uint64_t sub_14195c460(struct s_14195c460_0 *a1);
void sub_14195c490(void *a1, uint16_t a2, struct s_1419c36b0_0 *a3);
uint64_t sub_14195c540(struct s_14195c540_0 *a1);

#ifdef __cplusplus
}
#endif
