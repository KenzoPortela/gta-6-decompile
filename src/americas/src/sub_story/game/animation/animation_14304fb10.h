#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14304fb10_1 s_14048a690_39
#define s_14304ff00_32 s_140001440_32
#define s_143050230_32 s_14304ff00_32
#define s_1430503a0_32 s_14304ff00_32
#define s_143050590_32 s_14304ff00_32
#define s_14304ffd0_32 s_140001440_32
#define s_14304ffd0_33 s_14016a500_39
#define s_1430500b0_32 s_140002320_36
#define s_1430504d0_32 s_14000b0e0_35
#define s_143050590_33 s_140068730_33
#define s_143050890_32 s_140001550_32
#define s_143050890_33 s_140003a10_33
#define s_143050900_32 s_14000b0e0_35
#define s_143050a60_1 s_14048a690_39

#define FD_SLOTS_class_1463bed10 FD_SLOTS_class_1463fa7c0
struct class_1463bed10_vtbl { FD_SLOTS_class_1463bed10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bed10_vtbl) == 1056, "");
#define FD_FIELDS_class_1463bed10 FD_FIELDS_class_1463fa7c0
struct class_1463bed10 { union { struct class_1463bed10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bed10 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1463bed10 * ctor(struct s_14048a690_39 *a2, float a3, float a4, uint16_t a5, uint64_t a6, uint64_t a7); struct class_1463bed10 * ctor_2(struct s_14048a690_39 *a2, void *a3); struct class_1463bed10 * deleting_dtor(uint32_t a2); struct class_1463bed10 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bed10) == 2936, "");
struct s_1430500b0_33 {
    uint8_t _pad_0x0[16184];
    uint32_t f0x3f38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430500b0_33) == 16188, "");
#define s_143050030_0 class_1463bed10
#define s_143050190_0 class_1463bed10
#define s_143050230_0 class_1463bed10
#define s_1430503a0_0 class_1463bed10
#define s_143050490_0 class_1463bed10
#define s_1430504d0_0 class_1463bed10
#define s_143050590_0 class_1463bed10
#define s_143050890_0 class_1463bed10
#define s_143050900_0 class_1463bed10
#define s_14304fd40_32 class_146628a10
#define s_14304fe10_32 class_146628a10

struct class_1461bf888;
struct class_1463bed10;
struct class_1463dbfc0;
struct s_14048a690_39;
struct s_14048a690_39;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_1463bed10[];
extern uint32_t g_147f04410;
extern uint8_t g_14a955026;

uint64_t sub_14304fd30(struct class_1463dbfc0 *a1, struct s_1454d6430_1 *a2);
void sub_143050030(struct class_1463bed10 *a1);
int8_t sub_1430500b0(uint32_t a1, void *a2);
int8_t sub_143050140(struct class_1463bed10 *a1, void *a2);
void sub_143050190(struct class_1463bed10 *a1);
void sub_1430501c0(struct class_1463bed10 *a1);
void sub_143050230(struct class_1463bed10 *a1);
void sub_143050340(struct class_1463bed10 *a1);
void sub_1430503a0(struct class_1463bed10 *a1);
void sub_143050490(struct class_1463bed10 *a1);
int32_t sub_1430504d0(struct class_1463bed10 *a1, void *a2);
void sub_143050590(struct class_1463bed10 *a1, struct class_1461bf888 *a2, void *a3);
int8_t sub_143050870(uint16_t a1, int8_t a2);
int8_t sub_143050890(struct class_1463bed10 *a1, void *a2);
int8_t sub_143050900(struct class_1463bed10 *a1);
void sub_143050a30(struct class_1463bed10 *a1);

#ifdef __cplusplus
}
#endif
