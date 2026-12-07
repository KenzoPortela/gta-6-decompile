#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_143dae860_0 s_1400095e0_35
#define s_143daf210_0 s_1400095e0_35
#define s_143daf4d0_0 s_140006c10_32

#define FD_SLOTS_class_14654f6e0 FD_SLOTS_class_14654d990 \
    fn_t vf20__purecall;
struct class_14654f6e0_vtbl { FD_SLOTS_class_14654f6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f6e0_vtbl) == 168, "");
#define FD_SLOTS_class_14654f610 FD_SLOTS_class_14654f6e0
struct class_14654f610_vtbl { FD_SLOTS_class_14654f610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f610_vtbl) == 168, "");
#define FD_SLOTS_class_14654f790 FD_SLOTS_class_14654d4a0
struct class_14654f790_vtbl { FD_SLOTS_class_14654f790 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f790_vtbl) == 128, "");
#define FD_SLOTS_class_14654f810 FD_SLOTS_class_14654f6e0
struct class_14654f810_vtbl { FD_SLOTS_class_14654f810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f810_vtbl) == 168, "");
#define FD_FIELDS_class_14654f6e0 FD_FIELDS_class_14654d990
struct class_14654f6e0 { union { struct class_14654f6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f6e0 
#ifdef __cplusplus
uint64_t vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f6e0) == 432, "");
#define FD_FIELDS_class_14654f610 FD_FIELDS_class_14654f6e0 \
    uint64_t f0x1b0_64; \
    uint8_t _pad_0x1b8[8]; \
    union { uint64_t f0x1c0_64; struct class_146187b80 *f0x1c0_p; };
struct class_14654f610 { union { struct class_14654f610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f610 
#ifdef __cplusplus
int8_t vf18(); struct class_14654f610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f610) == 456, "");
#define FD_FIELDS_class_14654f790 FD_FIELDS_class_14654d4a0 \
    uint8_t _pad_0x124[4]; \
    union { uint64_t f0x128_64; struct class_146187b80 *f0x128_p; }; \
    uint8_t _pad_0x130[1176]; \
    uint32_t f0x5c8_32;
struct class_14654f790 { union { struct class_14654f790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f790 
#ifdef __cplusplus
struct class_14654f790 * deleting_dtor(uint32_t a2); uint64_t vf11(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f790) == 1484, "");
#define FD_FIELDS_class_14654f810 FD_FIELDS_class_14654f6e0 \
    uint8_t _pad_0x1b0[6144]; \
    uint32_t f0x19b0_32; \
    uint32_t f0x19b4_32; \
    uint64_t f0x19b8_64;
struct class_14654f810 { union { struct class_14654f810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f810 
#ifdef __cplusplus
int8_t vf18(); struct class_14654f810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f810) == 6592, "");
#define s_143daf1b0_0 class_14654f610
#define s_143daec00_0 class_14654f790
#define s_143daed40_0 class_14654f790
#define s_143dae630_0 class_14654f810
#define s_143daed40_32 class_146568df0
#define s_143daf310_32 class_146568df0

struct class_14654d350;
struct class_14654f610;
struct class_14654f6e0;
struct class_14654f790;
struct class_14654f810;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_140006c10_32;

extern const uint8_t g_14654d350[];
extern const uint8_t g_14654f610[];
extern const uint8_t g_14654f6e0[];
extern const uint8_t g_14654f790[];
extern const uint8_t g_14654f810[];
extern uint8_t g_146c32050[];
extern uint8_t g_1498c10a0;
extern uint32_t g_1498c10d4;
extern uint8_t g_1498c1284[];
extern uint8_t g_1498c1288[];
extern uint8_t g_1498c128c[];
extern uint8_t g_1498c1290[];

uint64_t class_14654d350__vf2(void);
int32_t class_14654d350__vf6(void);
int32_t class_14654d350__vf9(uint64_t a1, uint32_t a2, uint64_t a3);
int32_t sub_143dae2d0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4);
int8_t sub_143dae630(struct class_14654f810 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5);
uint64_t sub_143dae860(struct s_143dae860_0 *a1);
uint64_t class_14654f810__vf7(void);
uint64_t sub_143daea00(void);
uint64_t class_14654f810__vf9(void);
uint64_t class_14654f6e0__vf7(void);
uint64_t class_14654f6e0__vf9(void);
int8_t sub_143daec00(struct class_14654f790 *a1, uint32_t a2, uint64_t a3);
uint64_t class_14654f790__vf7(void);
uint64_t class_14654f790__vf9(void);
int8_t sub_143daed40(struct class_14654f790 *a1);
int32_t sub_143daee60(uint32_t a1, void *a2);
int8_t sub_143daf1b0(struct class_14654f610 *a1, uint32_t a2, void *a3);
uint64_t sub_143daf210(struct s_143daf210_0 *a1);
uint64_t class_14654f610__vf7(void);
uint64_t class_14654f610__vf9(void);
int32_t sub_143daf4d0(struct s_143daf4d0_0 *a1);

#ifdef __cplusplus
}
#endif
