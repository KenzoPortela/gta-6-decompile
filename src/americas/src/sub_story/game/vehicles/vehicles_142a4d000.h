#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca00.h"
#define s_142a4d330_0 s_141df72d0_0
#define s_142a4d290_16 s_140003c30_33
#define s_142a4d2c0_1 s_140003c30_33

#define FD_SLOTS_class_146318dd0 FD_SLOTS_class_14630e580
struct class_146318dd0_vtbl { FD_SLOTS_class_146318dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318dd0_vtbl) == 48, "");
#define FD_SLOTS_class_146318e00 FD_SLOTS_class_14630e580
struct class_146318e00_vtbl { FD_SLOTS_class_146318e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318e00_vtbl) == 48, "");
#define FD_FIELDS_class_146318dd0 FD_FIELDS_class_14630e580
struct class_146318dd0 { union { struct class_146318dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318dd0) == 112, "");
#define FD_FIELDS_class_146318e00 FD_FIELDS_class_14630e580 \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12];
struct class_146318e00 { union { struct class_146318e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318e00) == 128, "");
struct s_142a4d010_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4d010_0) == 164, "");

struct class_14630e580;
struct class_146318dd0;
struct class_146318e00;
struct class_14659e650;
struct s_141df72d0_0;
struct s_142a4d010_0;
struct s_140003c30_33;
struct s_140003c30_33;
struct s_141df72d0_0;

extern const uint8_t g_146318dd0[];
extern const uint8_t g_146318e00[];
extern uint64_t g_14696e5c0;
extern uint32_t g_14696e870;
extern uint64_t g_14696e8b0;

void sub_142a4d000(uint64_t a1, struct s_142a4d010_0 *a2);
void sub_142a4d010(struct s_142a4d010_0 *a1);
int8_t class_14630e580__vf1(uint64_t a1, void *a2);
void *class_14630e580__vf2(uint64_t a1, void *a2);
void sub_142a4d0d0(void *a1);
void sub_142a4d0e0(uint64_t a1, struct class_146318e00 *a2);
int8_t class_146318e00__vf1(uint64_t a1, void *a2);
void *class_146318e00__vf2(uint64_t a1, void *a2);
void *sub_142a4d170(uint64_t a1, void *a2);
struct class_146318dd0 *sub_142a4d190(void);
void sub_142a4d1d0(uint64_t a1, struct class_146318dd0 *a2);
int8_t class_146318dd0__vf1(uint64_t a1, void *a2);
void *class_146318dd0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146318dd0__vf5(void);
void sub_142a4d270(uint64_t a1, struct class_14630e580 *a2);
struct class_14659e650 *sub_142a4d280(void);
struct s_142a4d290_16 *sub_142a4d290(void);
uint128_t sub_142a4d2c0(uint128_t a1, struct s_142a4d2c0_1 *a2);
struct s_141df72d0_0 *sub_142a4d2e0(void);
void sub_142a4d310(uint64_t a1, struct s_141df72d0_0 *a2);
void sub_142a4d320(uint64_t a1, struct s_142a4d330_0 *a2);
void sub_142a4d330(struct s_142a4d330_0 *a1);

#ifdef __cplusplus
}
#endif
