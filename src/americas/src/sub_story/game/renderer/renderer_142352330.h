#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#define s_142352740_32 s_14012ac20_32
#define s_142352d40_32 s_140004ce0_1
#define s_142352e20_34 s_140001830_35
#define s_142352e20_35 s_140150ab0_32
#define s_142352e20_36 s_140150ab0_32
#define s_142352e20_37 s_140014c60_34
#define s_145bb4de0_1 s_145bb4d70_1
#define s_145bb4d70_1 s_140173500_0

#define FD_SLOTS_class_1461bc710 FD_SLOTS_class_1461b2890
struct class_1461bc710_vtbl { FD_SLOTS_class_1461bc710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc710_vtbl) == 248, "");
#define FD_SLOTS_class_1461bc810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc810_vtbl { FD_SLOTS_class_1461bc810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc810_vtbl) == 64, "");
#define FD_SLOTS_class_14638fa10 FD_SLOTS_class_1463fa7c0
struct class_14638fa10_vtbl { FD_SLOTS_class_14638fa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638fa10_vtbl) == 1056, "");
#define FD_FIELDS_class_1461bc710 FD_FIELDS_class_1461b2890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x87[1]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[16]; \
            uint64_t f0xb8_64;  \
            uint8_t _pad_0xc0[8]; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint8_t _pad_0x100[224]; \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[7]; \
            uint64_t f0x1e8_64; \
            uint64_t f0x1f0_64; \
            uint64_t f0x1f8_64; \
            uint64_t f0x200_64; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[4]; \
            uint64_t f0x210_64; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint64_t f0x220_64; \
            uint8_t _pad_0x228[32]; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint64_t f0x250_64; \
            uint8_t f0x258_8; \
            uint8_t _pad_0x259[3]; \
            uint32_t f0x25c_32; \
            union { uint64_t f0x260_64; struct class_1461bc710 *f0x260_p; }; \
            uint8_t _pad_0x268[4]; \
            uint32_t f0x26c_32; \
            uint64_t f0x270_64;  \
            uint64_t f0x278_64;  \
            uint64_t f0x280_64;  \
            uint8_t _pad_0x288[16]; \
            uint8_t f0x298_8; \
            uint8_t _pad_0x299[3]; \
            uint32_t f0x29c_32; \
            uint8_t _pad_0x2a0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x87[449]; \
            uint64_t f0x248_64; \
        }; \
    };
struct class_1461bc710 { union { struct class_1461bc710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc710 
#ifdef __cplusplus
int32_t vf13(struct s_140173500_0 *a2, uint32_t a3); struct class_1461bc710 * ctor(); struct class_1461bc710 * deleting_dtor(uint32_t a2); uint64_t vf12(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc710) == 688, "");
#define FD_FIELDS_class_1461bc810 \
    uint8_t _pad_0x8[704];
struct class_1461bc810 { union { struct class_1461bc810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc810 
#ifdef __cplusplus
struct class_1461bc810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc810) == 712, "");
#define FD_FIELDS_class_14638fa10 FD_FIELDS_class_1463fa7c0
struct class_14638fa10 { union { struct class_14638fa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638fa10 
#ifdef __cplusplus
int32_t vf118(uint64_t a2, uint64_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14638fa10 * ctor(struct s_1404e9720_34 *a2); struct class_14638fa10 * ctor_2(struct class_14638fa10 *a2); struct class_14638fa10 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638fa10) == 2936, "");
struct s_142352d40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142352d40_1) == 32, "");
struct s_142352e20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142352e20_32) == 32, "");
struct s_142352e20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142352e20_33) == 41, "");
struct s_142352e20_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142352e20_38) == 24, "");
#define s_1423529f0_0 class_1461bc710
#define s_142352a10_0 class_1461bc710
#define s_142352a70_0 class_1461bc710
#define s_142352d40_0 class_1461bc710
#define s_142352e20_0 class_1461bc710
#define s_142352a70_32 class_14638fa10

struct class_1461bc710;
struct class_1461bc810;
struct class_14659e650;
#define s_1423529f0_0 class_1461bc710
struct class_1461bc710;
#define s_142352a10_0 class_1461bc710
struct class_1461bc710;
#define s_142352a70_0 class_1461bc710
struct class_1461bc710;
#define s_142352d40_0 class_1461bc710
struct class_1461bc710;
struct s_142352d40_1;
#define s_142352e20_0 class_1461bc710
struct class_1461bc710;
struct s_140173500_0;

extern const uint8_t g_1461bc710[];
extern const uint8_t g_1461bc810[];
extern uint64_t g_146861fb0;
extern uint32_t g_146861fc0;
extern uint8_t g_14686a700[];
extern uint8_t g_14686a704[];
extern uint8_t g_14686a708[];
extern uint8_t g_14686a70c[];
extern uint8_t g_14686a710[];

struct class_1461bc810 *sub_142352330(void);
void sub_142352390(uint64_t a1, struct class_1461bc810 *a2);
int8_t class_1461bc710__vf1(uint64_t a1, void *a2);
void *class_1461bc710__vf2(uint64_t a1, void *a2);
int32_t class_1461bc710__vf4(void);
struct class_14659e650 *class_1461bc710__vf29(void);
void *class_1461bc710__vf30(uint64_t a1, void *a2);
uint64_t sub_142352950(uint64_t a1, uint32_t a2);
uint64_t sub_142352970(uint64_t a1, uint32_t a2);
uint64_t sub_142352990(uint64_t a1, uint32_t a2);
uint64_t sub_1423529b0(uint64_t a1, uint32_t a2);
uint64_t sub_1423529d0(uint64_t a1, uint32_t a2);
uint64_t sub_1423529f0(struct s_1423529f0_0 *a1);
int8_t sub_142352a10(struct s_142352a10_0 *a1, void *a2);
void sub_142352a70(struct s_142352a70_0 *a1);
void sub_142352d40(struct s_142352d40_0 *a1, struct s_142352d40_1 *a2);
struct class_1461bc710 *sub_142352df0(struct class_1461bc710 *a1, void *a2);
void sub_142352e00(struct s_142352a70_0 *a1);
void sub_142352e10(void *a1);
void sub_142352e20(struct s_142352e20_0 *a1);

#ifdef __cplusplus
}
#endif
