#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bfb60_32 s_14004a9e0_33
#define s_1448bfbc0_32 s_14004a9e0_33
#define s_1448bfc10_32 s_14004a9e0_33
#define s_1448bfd40_32 s_14004a9e0_33
#define s_1448bfda0_32 s_14004a9e0_33
#define s_1448bfdf0_32 s_14004a9e0_33
#define s_1448bfef0_32 s_14004a9e0_33
#define s_1448bff50_32 s_14004a9e0_33
#define s_1448bffa0_32 s_14004a9e0_33
#define s_1448c0100_32 s_14004a9e0_33
#define s_1448c0160_32 s_14004a9e0_33
#define s_1448c01b0_32 s_14004a9e0_33

#define FD_SLOTS_class_146692180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146692180_vtbl { FD_SLOTS_class_146692180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692180_vtbl) == 40, "");
#define FD_SLOTS_class_1466921b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466921b0_vtbl { FD_SLOTS_class_1466921b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466921b0_vtbl) == 40, "");
#define FD_SLOTS_class_1466921e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466921e0_vtbl { FD_SLOTS_class_1466921e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466921e0_vtbl) == 40, "");
#define FD_SLOTS_class_146692210 FD_SLOTS_class_14671b360
struct class_146692210_vtbl { FD_SLOTS_class_146692210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692210_vtbl) == 40, "");
#define FD_FIELDS_class_146692180 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146692180 { union { struct class_146692180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692180 
#ifdef __cplusplus
struct class_146692180 * ctor(); struct class_146692180 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692180) == 40, "");
#define FD_FIELDS_class_1466921b0 \
    uint8_t _pad_0x8[24]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint64_t f0x24_64; \
    uint8_t _pad_0x2c[4];
struct class_1466921b0 { union { struct class_1466921b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466921b0 
#ifdef __cplusplus
struct class_1466921b0 * ctor(); struct class_1466921b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466921b0) == 48, "");
#define FD_FIELDS_class_1466921e0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1466921e0 { union { struct class_1466921e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466921e0 
#ifdef __cplusplus
struct class_1466921e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466921e0) == 16, "");
#define FD_FIELDS_class_146692210 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_146692210 { union { struct class_146692210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692210 
#ifdef __cplusplus
struct class_146692210 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692210) == 72, "");

struct class_14659e650;
struct class_146692180;
struct class_1466921b0;
struct class_1466921e0;
struct class_146692210;

extern const uint8_t g_146692180[];
extern const uint8_t g_1466921b0[];
extern const uint8_t g_1466921e0[];
extern const uint8_t g_146692210[];
extern uint64_t g_146dd8668;
extern uint64_t g_146dd86b8;
extern uint64_t g_146dd8700;
extern uint64_t g_146dd8730;
extern uint64_t g_149fea5f8;
extern uint64_t g_149fea600;
extern uint64_t g_149fea608;
extern uint64_t g_149fea610;
extern uint64_t g_149fea618;
extern uint64_t g_149fea620;
extern uint64_t g_149fea628;
extern uint64_t g_149fea630;
extern uint64_t g_149fea638;
extern uint64_t g_149fea640;
extern uint64_t g_149fea648;
extern uint64_t g_149fea650;

struct class_146692210 *sub_1448bfac0(void);
void sub_1448bfb00(uint64_t a1, struct class_146692210 *a2);
uint64_t class_146692210__vf1(void);
struct class_14659e650 *class_146692210__vf2(void);
uint64_t class_146692210__vf3(void);
uint64_t class_146692210__vf4(void);
struct class_1466921e0 *sub_1448bfce0(void);
void sub_1448bfd10(uint64_t a1, struct class_1466921e0 *a2);
uint64_t class_1466921e0__vf1(void);
struct class_14659e650 *class_1466921e0__vf2(void);
uint64_t class_1466921e0__vf3(void);
uint64_t class_1466921e0__vf4(void);
struct class_1466921b0 *sub_1448bfe40(void);
void sub_1448bfe70(uint64_t a1, struct class_1466921b0 *a2);
uint64_t class_1466921b0__vf1(void);
struct class_14659e650 *class_1466921b0__vf2(void);
uint64_t class_1466921b0__vf3(void);
uint64_t class_1466921b0__vf4(void);
struct class_146692180 *sub_1448bfff0(void);
void sub_1448c0020(uint64_t a1, struct class_146692180 *a2);
uint64_t class_146692180__vf1(void);
struct class_14659e650 *class_146692180__vf2(void);
uint64_t class_146692180__vf3(void);
uint64_t class_146692180__vf4(void);

#ifdef __cplusplus
}
#endif
