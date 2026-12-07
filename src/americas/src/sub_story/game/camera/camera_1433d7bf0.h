#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433d7c80_1 s_14007cb10_16
#define s_1433d7c80_33 s_1400019e0_34
#define s_1433d7da0_1 s_14001cf20_0
#define s_1433d7da0_33 s_1400019e0_34
#define s_1433d7f00_32 s_14003bf10_33
#define s_1433d7f50_0 s_140004550_1

#define FD_SLOTS_class_1463ff220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff220_vtbl { FD_SLOTS_class_1463ff220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff220_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff220 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1463ff220 { union { struct class_1463ff220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff220 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff220 * ctor(); struct class_1463ff220 * ctor_2(void *a2, uint8_t a3); struct class_1463ff220 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff220) == 24, "");
#define s_1433d7c80_32 class_146628a10
#define s_1433d7da0_32 class_146628a10

struct class_1463ff220;
struct class_14659e650;
struct s_14007cb10_16;
struct s_14001cf20_0;
struct s_140004550_1;

extern const uint8_t g_1463ff220[];
extern uint64_t g_146b213b8;
extern uint64_t g_14875e390;

struct class_1463ff220 *sub_1433d7bf0(void);
void sub_1433d7c20(uint64_t a1, struct class_1463ff220 *a2);
int8_t class_1463ff220__vf0(uint64_t a1, uint32_t a2);
void *class_1463ff220__vf1(uint64_t a1, void *a2);
void *sub_1433d7c70(uint64_t a1, void *a2);
int32_t class_1463ff220__vf7(void);
struct class_14659e650 *class_1463ff220__vf8(void);
struct s_1433d7f50_0 *sub_1433d7f50(struct s_1433d7f50_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
