#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#define s_141857b70_32 s_14025cfe0_0
#define s_141857d80_32 s_140ae4040_0
#define s_141857c80_0 s_140001550_33
#define s_141857cb0_32 s_1400df830_33
#define s_141857d10_33 s_140007340_32
#define s_141857e70_32 s_1401afbd0_38
#define s_14006cfb0_0 s_1400016d0_33

#define FD_SLOTS_class_14637e340 FD_SLOTS_class_1463803e0
struct class_14637e340_vtbl { FD_SLOTS_class_14637e340 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637e340_vtbl) == 600, "");
#define FD_FIELDS_class_14637e340 FD_FIELDS_class_1463803e0
struct class_14637e340 { union { struct class_14637e340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637e340 
#ifdef __cplusplus
int32_t vf26(); int32_t vf34(); int32_t vf46(); int32_t vf7(); int8_t vf4(); struct class_14637e340 * vf2(uint32_t a2); uint64_t vf28(uint64_t a2, struct s_1400ca9a0_35 *a3); uint64_t vf29(uint64_t a2, void *a3); uint64_t vf30(); void * vf23(void *a2); void vf33(struct s_1400016d0_33 *a2, int32_t a3); void vf40(); void vf69(); void vf70(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637e340) == 588, "");
struct s_141857d10_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[295];
    uint8_t f0x221_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857d10_32) == 546, "");
#define s_141857e70_0 class_14637c770
#define s_141857b00_0 class_14637e0e0
#define s_141857b70_0 class_14637e0e0
#define s_141857cb0_0 class_14637e0e0
#define s_141857d80_0 class_14637e0e0
#define s_141857a20_32 class_146628a10

struct class_14637c770;
struct class_14637e0e0;
struct class_14637e340;
struct s_1400016d0_33;
#define s_141857b00_0 class_14637e0e0
struct class_14637e0e0;
#define s_141857b70_0 class_14637e0e0
struct class_14637e0e0;
struct s_140001550_33;
#define s_141857cb0_0 class_14637e0e0
struct class_14637e0e0;
#define s_141857d80_0 class_14637e0e0
struct class_14637e0e0;

void sub_141857b00(struct s_141857b00_0 *a1);
uint64_t sub_141857b50(void *a1);
void sub_141857b70(struct s_141857b70_0 *a1);
int32_t sub_141857c80(struct s_141857c80_0 *a1);
void sub_141857cb0(struct s_141857cb0_0 *a1, void *a2);
void sub_141857d80(struct s_141857d80_0 *a1, struct s_14006cfb0_0 *a2, uint8_t a3);
void sub_141857e70(struct class_14637c770 *a1);

#ifdef __cplusplus
}
#endif
