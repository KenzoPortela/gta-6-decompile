#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1417cb6d0_32 s_1400016d0_33
#define s_1417cb970_33 s_1400016d0_33
#define s_1417cb6d0_34 s_1401f16c0_32
#define s_1417cb6d0_33 s_14000e2a0_37
#define s_1417cb8f0_32 s_140001440_32
#define s_1417cb970_32 s_140001550_32
#define s_1417cb970_34 s_140003a10_33
#define s_1417cb970_35 s_140315c00_34

#define FD_SLOTS_class_1464ec6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464ec6d0_vtbl { FD_SLOTS_class_1464ec6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec6d0_vtbl) == 88, "");
#define FD_SLOTS_class_1466736f0 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135; \
    fn_t vf136__purecall; \
    fn_t vf137; \
    fn_t vf138; \
    fn_t vf139; \
    fn_t vf140; \
    fn_t vf141; \
    fn_t vf142; \
    fn_t vf143; \
    fn_t vf144; \
    fn_t vf145; \
    fn_t vf146; \
    fn_t vf147;
struct class_1466736f0_vtbl { FD_SLOTS_class_1466736f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466736f0_vtbl) == 1184, "");
#define FD_SLOTS_class_146674170 FD_SLOTS_class_1466736f0
struct class_146674170_vtbl { FD_SLOTS_class_146674170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674170_vtbl) == 1184, "");
#define FD_FIELDS_class_1464ec6d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1464ec6d0 { union { struct class_1464ec6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec6d0 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec6d0) == 24, "");
#define FD_FIELDS_class_1466736f0 FD_FIELDS_class_1463fa7c0
struct class_1466736f0 { union { struct class_1466736f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466736f0 
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3); int32_t vf134(); int32_t vf146(); int32_t vf28(); int8_t sub_141cc3d10(); struct class_1466736f0 * ctor(); uint64_t vf133(void *a2); uint64_t vf145(); uint64_t vf27(int32_t a2, uint32_t a3); void dtor(); void sub_1417cb970(); void sub_141c2bd90(); void sub_144766e10(); void sub_144766ec0(); void sub_145919130(); void sub_145919210(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466736f0) == 2936, "");
#define FD_FIELDS_class_146674170 FD_FIELDS_class_1466736f0
struct class_146674170 { union { struct class_146674170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146674170 
#ifdef __cplusplus
float vf137(); float vf138(); int32_t vf136(struct s_1400016d0_33 *a2); int32_t vf144(); int32_t vf146(); int8_t vf132(); int8_t vf135(); struct class_146674170 * ctor(struct s_1400016d0_33 *a2, uint8_t a3); struct class_146674170 * deleting_dtor(uint32_t a2); struct class_146674170 * vf4(); uint64_t vf145(); void * vf147(void *a2); void vf133(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146674170) == 2936, "");
#define s_1417cb960_0 class_1464ec6d0
#define s_1417cb970_0 class_1466736f0

struct class_1464ec6d0;
struct class_1466736f0;
struct class_146674170;

uint64_t sub_1417cb910(void *a1);
int8_t sub_1417cb960(struct class_1464ec6d0 *a1);

#ifdef __cplusplus
}
#endif
