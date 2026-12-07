#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#define s_142329a90_1 s_140f2c110_1
#define s_142329b40_32 s_141874a00_2
#define s_142329d70_32 s_142323df0_32
#define s_142329dc0_32 s_141874a00_2
#define s_142329e10_32 s_142323df0_32
#define s_14059a980_0 s_14050c330_0

#define FD_SLOTS_class_1461becb0 FD_SLOTS_class_1461bba20
struct class_1461becb0_vtbl { FD_SLOTS_class_1461becb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461becb0_vtbl) == 224, "");
#define FD_SLOTS_class_1461ba050 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1461ba050_vtbl { FD_SLOTS_class_1461ba050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba050_vtbl) == 224, "");
#define FD_SLOTS_class_1461bbff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461bbff0_vtbl { FD_SLOTS_class_1461bbff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbff0_vtbl) == 72, "");
#define FD_SLOTS_class_1461bebd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1461bebd0_vtbl { FD_SLOTS_class_1461bebd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bebd0_vtbl) == 224, "");
#define FD_FIELDS_class_1461becb0 FD_FIELDS_class_1461bba20 \
    uint32_t f0x98_32;
struct class_1461becb0 { union { struct class_1461becb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461becb0 
#ifdef __cplusplus
struct class_1461becb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461becb0) == 156, "");
#define FD_FIELDS_class_1461ba050 FD_FIELDS_class_1461b9c20 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_1461ba050 { union { struct class_1461ba050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba050 
#ifdef __cplusplus
int32_t vf21(void *a2); int8_t vf3(void *a2); struct class_1461ba050 * ctor(); void vf23(); void vf24(); void vf25(); void vf26(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba050) == 168, "");
#define FD_FIELDS_class_1461bbff0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_1461bbff0 { union { struct class_1461bbff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bbff0 
#ifdef __cplusplus
struct class_1461bbff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbff0) == 24, "");
#define FD_FIELDS_class_1461bebd0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[64]; \
    uint32_t f0x90_32; \
    uint8_t f0x94_8; \
    uint8_t _pad_0x95[11]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_1461bebd0 { union { struct class_1461bebd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bebd0 
#ifdef __cplusplus
int32_t vf21(struct s_14023cc30_33 *a2); void vf18(void *a2, struct s_140040120_33 *a3); void vf23(); void vf24();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bebd0) == 168, "");
#define s_142329d70_0 class_1461ba050
#define s_142329db0_0 class_1461ba050
#define s_142329e60_0 class_1461ba050
#define s_142329e10_0 class_1461bebd0
#define s_142329dc0_0 class_146314fe0

struct class_1461ba540;
struct class_1461bbff0;
struct class_1463178b0;
struct s_14050c330_0;
#define s_142329d70_0 class_1461ba050
struct class_1461ba050;
#define s_142329db0_0 class_1461ba050
struct class_1461ba050;
#define s_142329dc0_0 class_146314fe0
struct class_146314fe0;
#define s_142329e10_0 class_1461bebd0
struct class_1461bebd0;
#define s_142329e60_0 class_1461ba050
struct class_1461ba050;

extern const uint8_t g_1461bbff0[];
extern uint32_t g_1468686d0;
extern uint32_t g_146868718;
extern uint32_t g_146869000;

void *class_1461ba540__vf4(uint64_t a1, void *a2);
void *sub_142329a60(uint64_t a1, void *a2);
int32_t sub_142329a80(void);
void sub_142329d60(struct s_142329d70_0 *a1);
void sub_142329d70(struct s_142329d70_0 *a1);
void sub_142329db0(struct s_142329db0_0 *a1);
uint64_t sub_142329dc0(struct s_142329dc0_0 *a1, uint64_t a2);
uint64_t sub_142329df0(uint8_t a1, uint32_t a2, uint8_t a3);
void sub_142329e10(struct s_142329e10_0 *a1, uint32_t a2);
int32_t sub_142329e60(struct s_142329e60_0 *a1, struct s_14059a980_0 *a2, uint32_t a3);
void *class_1461bc040__vf4(uint64_t a1, void *a2);
void sub_142329ff0(void *a1);
void sub_14232a000(void *a1);
int8_t class_1461bc040__vf3(uint64_t a1, void *a2);
int8_t class_1461becb0__vf3(uint64_t a1, void *a2);
void sub_14232a090(void *a1);

#ifdef __cplusplus
}
#endif
