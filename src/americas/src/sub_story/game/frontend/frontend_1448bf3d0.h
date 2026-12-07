#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448bf3d0_32 s_14004a9e0_33
#define s_1448bf430_32 s_14004a9e0_33
#define s_1448bf480_32 s_14004a9e0_33
#define s_1448bf540_32 s_14004a9e0_33
#define s_1448bf5a0_32 s_14004a9e0_33
#define s_1448bf5f0_32 s_14004a9e0_33
#define s_1448bf6e0_32 s_14004a9e0_33
#define s_1448bf740_32 s_14004a9e0_33
#define s_1448bf790_32 s_14004a9e0_33
#define s_1448bf7e0_32 s_140121f20_32
#define s_1448bf860_32 s_14004a9e0_33
#define s_1448bf8b0_32 s_14004a9e0_33
#define s_1448bf900_32 s_14004a9e0_33

#define FD_SLOTS_class_146692240 FD_SLOTS_class_14671b360
struct class_146692240_vtbl { FD_SLOTS_class_146692240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692240_vtbl) == 40, "");
#define FD_SLOTS_class_146692270 FD_SLOTS_class_14671b360
struct class_146692270_vtbl { FD_SLOTS_class_146692270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692270_vtbl) == 40, "");
#define FD_SLOTS_class_1466922a0 FD_SLOTS_class_14668e980
struct class_1466922a0_vtbl { FD_SLOTS_class_1466922a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466922a0_vtbl) == 40, "");
#define FD_FIELDS_class_146692240 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146692240 { union { struct class_146692240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692240 
#ifdef __cplusplus
struct class_146692240 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692240) == 64, "");
#define FD_FIELDS_class_146692270 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_146692270 { union { struct class_146692270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692270 
#ifdef __cplusplus
struct class_146692270 * ctor(); struct class_146692270 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692270) == 72, "");
#define FD_FIELDS_class_1466922a0 FD_FIELDS_class_14668e980
struct class_1466922a0 { union { struct class_1466922a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466922a0 
#ifdef __cplusplus
struct class_1466922a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466922a0) == 64, "");

struct class_14659e650;
struct class_146692240;
struct class_146692270;
struct class_1466922a0;

extern const uint8_t g_146692270[];
extern const uint8_t g_1466922a0[];
extern uint64_t g_146dd8770;
extern uint64_t g_146dd8790;
extern uint64_t g_146dd87b0;
extern uint64_t g_146dd87d8;
extern uint64_t g_149fea658;
extern uint64_t g_149fea660;
extern uint64_t g_149fea668;
extern uint64_t g_149fea670;
extern uint64_t g_149fea678;
extern uint64_t g_149fea680;
extern uint64_t g_149fea688;
extern uint64_t g_149fea690;
extern uint64_t g_149fea698;
extern uint64_t g_149fea6a0;
extern uint64_t g_149fea6a8;
extern uint64_t g_149fea6b0;

uint64_t class_146692300__vf1(void);
struct class_14659e650 *class_146692300__vf2(void);
uint64_t class_146692300__vf3(void);
uint64_t class_146692300__vf4(void);
struct class_1466922a0 *sub_1448bf4d0(void);
void sub_1448bf500(uint64_t a1, struct class_1466922a0 *a2);
uint64_t class_1466922a0__vf1(void);
struct class_14659e650 *class_1466922a0__vf2(void);
uint64_t class_1466922a0__vf3(void);
uint64_t class_1466922a0__vf4(void);
struct class_146692270 *sub_1448bf640(void);
void sub_1448bf670(uint64_t a1, struct class_146692270 *a2);
uint64_t class_146692270__vf1(void);
struct class_14659e650 *class_146692270__vf2(void);
uint64_t class_146692270__vf3(void);
uint64_t class_146692270__vf4(void);
struct class_146692240 *sub_1448bf830(void);
uint64_t class_146692240__vf1(void);
uint64_t class_146692240__vf3(void);
uint64_t class_146692240__vf4(void);

#ifdef __cplusplus
}
#endif
