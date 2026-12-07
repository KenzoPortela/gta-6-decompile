#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_14074d2a0_3 s_14045c620_2
#define s_14074d170_32 s_14000cce0_41
#define s_14074d2a0_32 s_1401b6170_1
#define s_14074d2a0_33 s_14019fcc0_40
#define s_14074d580_33 s_140003340_34
#define s_14074d680_33 s_140072420_39
#define s_14074d680_34 s_14035c1a0_32
#define s_14074db00_32 s_140001550_32
#define s_14074db00_33 s_140003a10_33
#define s_14074db00_34 s_140003fc0_33
#define s_14074db00_35 s_140003a10_33
#define s_14074db00_36 s_140003a10_33
#define s_14074db00_37 s_140003a10_33
#define s_14045a6c0_1 s_1401b3670_1
#define s_14045c620_2 s_140003fc0_0
#define s_144d9e2f0_0 s_1400525e0_35

#define FD_SLOTS_class_14669af40 FD_SLOTS_class_14669ff50
struct class_14669af40_vtbl { FD_SLOTS_class_14669af40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669af40_vtbl) == 40, "");
#define FD_FIELDS_class_14669af40 FD_FIELDS_class_14669ff50
struct class_14669af40 { union { struct class_14669af40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669af40 
#ifdef __cplusplus
struct class_14669af40 * ctor(uint32_t a2, uint8_t a3); struct class_14669af40 * deleting_dtor(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669af40) == 204, "");
struct s_14074d170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074d170_0) == 16, "");
struct s_14074d580_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074d580_32) == 16, "");
#define s_14074d680_1 class_14639df50
#define s_14074dab0_0 class_14639df50
#define s_14074d680_0 class_1465e86f0
#define s_14074d2a0_0 class_1465e87d0
#define s_14074d580_0 class_1465e87d0
#define s_14074d680_32 class_1465e87d0
#define s_14074db00_38 class_14669ae90
#define s_14074dd70_0 class_14669ae90

struct class_14669ae90;
struct class_14669af40;
struct s_1401b3670_1;
struct s_14074d170_0;
#define s_14074d2a0_0 class_1465e87d0
struct class_1465e87d0;
struct s_140003fc0_0;
#define s_14074d580_0 class_1465e87d0
struct class_1465e87d0;
#define s_14074d680_0 class_1465e86f0
struct class_1465e86f0;
#define s_14074d680_1 class_14639df50
struct class_14639df50;
#define s_14074dab0_0 class_14639df50
struct class_14639df50;
struct s_1400525e0_35;

extern const uint8_t g_14669ae90[];
extern const uint8_t g_14669af40[];
extern uint8_t g_149fee2c0[];
extern uint8_t g_149fee338[];

int32_t sub_14074d170(struct s_14074d170_0 *a1, struct s_14074d2a0_0 *a2);
void sub_14074d2a0(struct s_14074d2a0_0 *a1, uint64_t a2, struct s_14045a6c0_1 *a3, struct s_14074d2a0_3 *a4);
uint64_t sub_14074d570(void *a1, uint32_t a2);
uint64_t sub_14074d580(struct s_14074d580_0 *a1, uint32_t a2, uint64_t a3, struct s_14045a6c0_1 *a4);
void *sub_14074d680(struct s_14074d680_0 *a1, struct s_14074d680_1 *a2);
uint64_t sub_14074daa0(struct s_144d9e2f0_0 *a1, uint32_t a2);
void sub_14074dab0(struct s_14074dab0_0 *a1, uint64_t a2);
uint64_t sub_14074dd80(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
