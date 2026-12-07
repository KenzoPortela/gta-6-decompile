#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#define s_14232e000_1 s_140f2c110_1
#define s_14232c680_32 s_14006e3c0_1
#define s_14232cc00_32 s_141874a00_2
#define s_14232d080_32 s_140014c20_0
#define s_14232d0d0_1 s_14023cc30_33
#define s_14232d1c0_0 s_140008a30_3
#define s_14232e0b0_32 s_141874a00_2
#define s_14066b190_0 s_140040120_33

#define FD_SLOTS_class_1461ba1c0 FD_SLOTS_class_1461b7070
struct class_1461ba1c0_vtbl { FD_SLOTS_class_1461ba1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba1c0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bbf30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461bbf30_vtbl { FD_SLOTS_class_1461bbf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbf30_vtbl) == 72, "");
#define FD_SLOTS_class_1461bc120 FD_SLOTS_class_1461a9ca0
struct class_1461bc120_vtbl { FD_SLOTS_class_1461bc120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc120_vtbl) == 152, "");
#define FD_SLOTS_class_1461bc1b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bc1b8_vtbl { FD_SLOTS_class_1461bc1b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1b8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bc1c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bc1c8_vtbl { FD_SLOTS_class_1461bc1c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1c8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bc1d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bc1d8_vtbl { FD_SLOTS_class_1461bc1d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1d8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bc1e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bc1e8_vtbl { FD_SLOTS_class_1461bc1e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1e8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bc1f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bc1f8_vtbl { FD_SLOTS_class_1461bc1f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1f8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bc208 \
    fn_t vf0;
struct class_1461bc208_vtbl { FD_SLOTS_class_1461bc208 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc208_vtbl) == 8, "");
#define FD_FIELDS_class_1461ba1c0 FD_FIELDS_class_1461b7070
struct class_1461ba1c0 { union { struct class_1461ba1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba1c0 
#ifdef __cplusplus
struct class_1461ba1c0 * ctor(); struct class_1461ba1c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba1c0) == 136, "");
#define FD_FIELDS_class_1461bbf30 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_1461bbf30 { union { struct class_1461bbf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bbf30 
#ifdef __cplusplus
struct class_1461bbf30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbf30) == 24, "");
#define FD_FIELDS_class_1461bc120 FD_FIELDS_class_1461a9ca0
struct class_1461bc120 { union { struct class_1461bc120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc120 
#ifdef __cplusplus
uint64_t ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc120) == 136, "");
#define FD_FIELDS_class_1461bc1b8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[32]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;
struct class_1461bc1b8 { union { struct class_1461bc1b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc1b8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1b8) == 104, "");
#define FD_FIELDS_class_1461bc1c8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[32]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[8]; \
    uint64_t f0x58_64;
struct class_1461bc1c8 { union { struct class_1461bc1c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc1c8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1c8) == 96, "");
#define FD_FIELDS_class_1461bc1d8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[32]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64;
struct class_1461bc1d8 { union { struct class_1461bc1d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc1d8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1d8) == 88, "");
#define FD_FIELDS_class_1461bc1e8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;
struct class_1461bc1e8 { union { struct class_1461bc1e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc1e8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1e8) == 80, "");
#define FD_FIELDS_class_1461bc1f8 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_1461bc1f8 { union { struct class_1461bc1f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc1f8 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc1f8) == 72, "");
#define FD_FIELDS_class_1461bc208 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;
struct class_1461bc208 { union { struct class_1461bc208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc208 
#ifdef __cplusplus
struct class_1461a9ca0 * ctor(uint32_t a2); struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc208) == 32, "");
struct s_14232cca0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14232cca0_32) == 32, "");
#define s_14232cab0_0 class_1461ba050
#define s_14232caf0_0 class_1461ba050
#define s_14232e2b0_0 class_1461ba050
#define s_14232e2f0_0 class_1461ba050
#define s_14232cb20_0 class_1461bed90
#define s_14232cb80_0 class_1461bed90
#define s_14232cc00_0 class_1461bed90
#define s_14232cc60_0 class_1461bed90
#define s_14232cca0_0 class_1461bed90

struct class_1461a9ca0;
struct class_1461b9c20;
struct class_1461ba050;
struct class_1461ba1c0;
struct class_1461bba20;
struct class_1461bbf30;
struct class_1461bc120;
struct class_1461bc1b8;
struct class_1461bc1c8;
struct class_1461bc1d8;
struct class_1461bc1e8;
struct class_1461bc1f8;
struct class_1461bc208;
struct class_1461bebd0;
struct class_1461becb0;
struct class_1461bed90;
struct class_1463178b0;
struct class_14659e650;
struct s_140040120_33;
struct s_14023cc30_33;
struct s_140008a30_3;

extern const uint8_t g_1461ba050[];
extern const uint8_t g_1461ba1c0[];
extern const uint8_t g_1461ba258[];
extern const uint8_t g_1461ba268[];
extern const uint8_t g_1461ba278[];
extern const uint8_t g_1461ba288[];
extern const uint8_t g_1461ba298[];
extern const uint8_t g_1461ba2a8[];
extern const uint8_t g_1461bbf30[];
extern const uint8_t g_1461bc120[];
extern const uint8_t g_1461bc1b8[];
extern const uint8_t g_1461bc1c8[];
extern const uint8_t g_1461bc1d8[];
extern const uint8_t g_1461bc1e8[];
extern const uint8_t g_1461bc1f8[];
extern const uint8_t g_1461bc208[];
extern const uint8_t g_1461bebd0[];
extern const uint8_t g_1461becb0[];
extern uint64_t g_146866148;
extern uint32_t g_146866158;
extern uint64_t g_146866d70;
extern uint64_t g_1468689f0;
extern uint32_t g_146868a00;
extern uint64_t g_146868ae0;
extern uint32_t g_146868af0;
extern uint64_t g_146868b10;
extern uint64_t g_146868b58;
extern uint32_t g_146868b68;
extern uint32_t g_146868c70;
extern uint8_t g_14686a918[];
extern uint8_t g_14686a91c[];
extern uint8_t g_14686a920[];
extern uint8_t g_14686a924[];

void *class_1461bed90__vf4(uint64_t a1, void *a2);
int32_t sub_14232c670(void);
void sub_14232cab0(struct class_1461bed90 *a1);
void sub_14232caf0(struct class_1461b9c20 *a1);
void sub_14232cb10(void *a1);
void sub_14232cb20(struct class_1461bed90 *a1);
void sub_14232cb80(struct class_1461bed90 *a1, uint32_t a2);
int32_t sub_14232cc00(struct class_1461bed90 *a1, uint64_t a2);
void sub_14232cc60(struct class_1461bed90 *a1);
void sub_14232cca0(struct class_1461bed90 *a1);
void sub_14232ccd0(void *a1);
uint64_t sub_14232cce0(uint64_t a1, uint32_t a2);
uint64_t sub_14232cd00(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461bebd0__vf2(void);
struct class_1461bebd0 *sub_14232cd30(void);
void sub_14232cdb0(uint64_t a1, struct class_1461bebd0 *a2);
uint64_t sub_14232ceb0(void *a1, uint32_t a2);
struct class_1461bba20 *sub_14232cec0(struct class_1461bba20 *a1, uint32_t a2);
uint64_t sub_14232cfc0(void *a1, uint32_t a2);
uint64_t sub_14232cfd0(void *a1, uint32_t a2);
uint64_t sub_14232cfe0(void *a1, uint32_t a2);
uint64_t sub_14232cff0(void *a1, uint32_t a2);
int8_t class_1461bebd0__vf3(uint64_t a1, void *a2);
void *class_1461bebd0__vf4(uint64_t a1, void *a2);
void *sub_14232d060(uint64_t a1, void *a2);
void sub_14232d1c0(struct s_14232d1c0_0 *a1, float a2, float a3, uint32_t a4);
int32_t sub_14232d230(void *a1, void *a2);
void *class_1461becb0__vf4(uint64_t a1, void *a2);
void sub_14232d2d0(void *a1);
struct class_14659e650 *class_1461becb0__vf2(void);
int32_t sub_14232d2f0(void);
struct class_14659e650 *class_1461ba1c0__vf2(void);
struct class_1461ba1c0 *sub_14232d310(void);
void sub_14232d340(uint64_t a1, struct class_1461ba1c0 *a2);
uint64_t sub_14232d350(uint64_t a1, struct class_1461bc120 *a2);
uint64_t sub_14232d3e0(struct class_1461a9ca0 *a1);
struct class_1461bc120 *sub_14232d750(struct class_1461bc120 *a1, uint32_t a2);
struct class_14659e650 *class_1461bc120__vf2(void);
int8_t sub_14232d7f0(uint64_t a1, void *a2);
void *sub_14232d830(uint64_t a1, void *a2);
void *sub_14232d850(uint64_t a1, void *a2);
void sub_14232d870(void *a1);
int8_t class_1461ba1c0__vf3(uint64_t a1, void *a2);
void *class_1461ba1c0__vf4(uint64_t a1, void *a2);
void *sub_14232dd70(uint64_t a1, void *a2);
void sub_14232dd90(void *a1);
uint64_t sub_14232dda0(void *a1, uint32_t a2);
struct class_1461a9ca0 *sub_14232ddb0(struct class_1461a9ca0 *a1, uint32_t a2);
uint64_t sub_14232dde0(void *a1, uint32_t a2);
uint64_t sub_14232ddf0(void *a1, uint32_t a2);
uint64_t sub_14232de00(void *a1, uint32_t a2);
uint64_t sub_14232de10(void *a1, uint32_t a2);
uint64_t sub_14232de20(void *a1, uint32_t a2);
struct class_14659e650 *class_1461b7070__vf2(void);
uint64_t sub_14232de40(uint64_t a1, uint32_t a2);
uint64_t sub_14232de60(uint64_t a1, uint32_t a2);
struct class_1461ba050 *sub_14232de80(void);
void sub_14232deb0(uint64_t a1, struct class_1461ba050 *a2);
struct class_14659e650 *class_1461ba050__vf2(void);
void *class_1461ba050__vf4(uint64_t a1, void *a2);
void sub_14232e2b0(struct class_1461ba050 *a1);
void sub_14232e2f0(struct class_1461ba050 *a1);
void sub_14232e330(void *a1);

#ifdef __cplusplus
}
#endif
