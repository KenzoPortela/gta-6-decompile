#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d5130_32 s_14004a9e0_33
#define s_1448d5190_32 s_14004a9e0_33
#define s_1448d51e0_32 s_14004a9e0_33
#define s_1448d52c0_32 s_14004a9e0_33
#define s_1448d5320_32 s_14004a9e0_33
#define s_1448d5370_32 s_14004a9e0_33
#define s_1448d54e0_32 s_14004a9e0_33
#define s_1448d5540_32 s_14004a9e0_33
#define s_1448d5590_32 s_14004a9e0_33

#define FD_SLOTS_class_14668c740 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14668c740_vtbl { FD_SLOTS_class_14668c740 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c740_vtbl) == 40, "");
#define FD_SLOTS_class_146693400 FD_SLOTS_class_14668c740
struct class_146693400_vtbl { FD_SLOTS_class_146693400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693400_vtbl) == 40, "");
#define FD_SLOTS_class_146693430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146693430_vtbl { FD_SLOTS_class_146693430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693430_vtbl) == 40, "");
#define FD_FIELDS_class_14668c740 \
    uint32_t f0x8_32;
struct class_14668c740 { union { struct class_14668c740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c740 
#ifdef __cplusplus
struct class_14668c740 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c740) == 12, "");
#define FD_FIELDS_class_146693400 FD_FIELDS_class_14668c740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146693400 { union { struct class_146693400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693400 
#ifdef __cplusplus
struct class_146693400 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693400) == 32, "");
#define FD_FIELDS_class_146693430 \
    uint8_t _pad_0x8[16];
struct class_146693430 { union { struct class_146693430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693430 
#ifdef __cplusplus
struct class_146693430 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693430) == 24, "");

struct class_14659e650;
struct class_14668c740;
struct class_146693400;
struct class_146693430;

extern const uint8_t g_14668c740[];
extern const uint8_t g_146693400[];
extern const uint8_t g_146693430[];
extern uint64_t g_146dd6038;
extern uint64_t g_146dd6058;
extern uint64_t g_146dd6078;
extern uint64_t g_149fe91d0;
extern uint64_t g_149fe91d8;
extern uint64_t g_149fe91e0;
extern uint64_t g_149fe91e8;
extern uint64_t g_149fe91f0;
extern uint64_t g_149fe91f8;
extern uint64_t g_149fe9200;
extern uint64_t g_149fe9208;
extern uint64_t g_149fe9210;

uint64_t class_146693460__vf1(void);
struct class_14659e650 *class_146693460__vf2(void);
uint64_t class_146693460__vf3(void);
uint64_t class_146693460__vf4(void);
struct class_146693430 *sub_1448d5230(void);
void sub_1448d5270(uint64_t a1, struct class_146693430 *a2);
uint64_t class_146693430__vf1(void);
struct class_14659e650 *class_146693430__vf2(void);
uint64_t class_146693430__vf3(void);
uint64_t class_146693430__vf4(void);
struct class_146693400 *sub_1448d53c0(void);
void sub_1448d5400(uint64_t a1, struct class_146693400 *a2);
uint64_t class_146693400__vf1(void);
struct class_14659e650 *class_146693400__vf2(void);
uint64_t class_146693400__vf3(void);
uint64_t class_146693400__vf4(void);

#ifdef __cplusplus
}
#endif
