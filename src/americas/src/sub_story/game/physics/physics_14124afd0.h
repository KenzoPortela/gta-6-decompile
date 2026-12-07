#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#define s_14124aff0_0 s_140052c00_37
#define s_14124b030_0 s_140f1e6a0_32
#define s_14124b1e0_0 s_140f1e6a0_32
#define s_14124b4d0_0 s_140f1e6a0_32

#define FD_SLOTS_class_1463d7978 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d7978_vtbl { FD_SLOTS_class_1463d7978 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7978_vtbl) == 16, "");
#define FD_SLOTS_class_1463d7988 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d7988_vtbl { FD_SLOTS_class_1463d7988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7988_vtbl) == 16, "");
#define FD_SLOTS_class_1463d7998 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d7998_vtbl { FD_SLOTS_class_1463d7998 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7998_vtbl) == 16, "");
#define FD_SLOTS_class_1463d7d00 FD_SLOTS_class_1463d7d90
struct class_1463d7d00_vtbl { FD_SLOTS_class_1463d7d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7d00_vtbl) == 136, "");
#define FD_SLOTS_class_1463d8210 FD_SLOTS_class_1463d5c40
struct class_1463d8210_vtbl { FD_SLOTS_class_1463d8210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8210_vtbl) == 136, "");
#define FD_FIELDS_class_1463d7978 \
    uint8_t _pad_0x8[72]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8];
struct class_1463d7978 { union { struct class_1463d7978_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7978 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7978) == 96, "");
#define FD_FIELDS_class_1463d7988 \
    uint8_t _pad_0x8[40];
struct class_1463d7988 { union { struct class_1463d7988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7988) == 48, "");
#define FD_FIELDS_class_1463d7998 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[39]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_1463d7998 { union { struct class_1463d7998_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7998 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7998) == 64, "");
#define FD_FIELDS_class_1463d7d00 FD_FIELDS_class_1463d7d90
struct class_1463d7d00 { union { struct class_1463d7d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7d00 
#ifdef __cplusplus
uint64_t vf16(uint8_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7d00) == 536, "");
#define FD_FIELDS_class_1463d8210 FD_FIELDS_class_1463d5c40
struct class_1463d8210 { union { struct class_1463d8210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8210 
#ifdef __cplusplus
struct class_1463d8210 * ctor(); struct class_1463d8210 * deleting_dtor(uint32_t a2); uint64_t vf16(uint8_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8210) == 536, "");

struct class_1463d7978;
struct class_1463d7988;
struct class_1463d7998;
struct class_1463d7d00;
struct class_1463d8210;
struct s_140052c00_37;
struct s_140f1e6a0_32;
struct s_140f1e6a0_32;
struct s_140f1e6a0_32;

extern const uint8_t g_1463d7978[];
extern const uint8_t g_1463d7988[];
extern const uint8_t g_1463d7998[];
extern uint8_t g_148011560[];
extern v256_t g_148011580;
extern uint64_t g_1480115a0;
extern uint8_t g_1480115c0[];
extern v256_t g_1480115f0;
extern uint8_t g_148011618[];
extern v256_t g_148011630;
extern uint8_t g_148011658[];
extern uint8_t g_148011670[];

uint64_t sub_14124aff0(struct s_14124aff0_0 *a1, uint8_t a2, uint32_t a3);
struct class_1463d7988 *sub_14124b030(struct s_14124b030_0 *a1, uint32_t a2);
struct class_1463d7978 *sub_14124b1e0(struct s_14124b1e0_0 *a1);
struct class_1463d7998 *sub_14124b4d0(struct s_14124b4d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
