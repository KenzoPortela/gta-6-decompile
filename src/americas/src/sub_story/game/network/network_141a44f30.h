#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"

#define FD_SLOTS_class_1465b6450 FD_SLOTS_class_1466412a0
struct class_1465b6450_vtbl { FD_SLOTS_class_1465b6450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6450_vtbl) == 24, "");
#define FD_SLOTS_class_1465bed50 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465bed50_vtbl { FD_SLOTS_class_1465bed50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bed50_vtbl) == 112, "");
#define FD_SLOTS_class_1465c0640 FD_SLOTS_class_1465bed50
struct class_1465c0640_vtbl { FD_SLOTS_class_1465c0640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0640_vtbl) == 112, "");
#define FD_SLOTS_class_1465ba0c0 FD_SLOTS_class_1465c0640
struct class_1465ba0c0_vtbl { FD_SLOTS_class_1465ba0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba0c0_vtbl) == 112, "");
#define FD_SLOTS_class_146647120 FD_SLOTS_class_146647100
struct class_146647120_vtbl { FD_SLOTS_class_146647120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647120_vtbl) == 32, "");
#define FD_FIELDS_class_1465b6450 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[188]; \
    uint32_t f0xd4_32; \
    uint8_t _pad_0xd8[12]; \
    uint8_t f0xe4_8; \
    uint8_t f0xe5_8;
struct class_1465b6450 { union { struct class_1465b6450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6450 
#ifdef __cplusplus
struct class_1465b6450 * ctor(); struct class_1465b6450 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6450) == 230, "");
#define FD_FIELDS_class_1465bed50 FD_FIELDS_class_1466c7160
struct class_1465bed50 { union { struct class_1465bed50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bed50 
#ifdef __cplusplus
struct class_1465bed50 * ctor(struct class_146647120 *a2); struct class_1465bed50 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bed50) == 1640, "");
#define FD_FIELDS_class_1465c0640 FD_FIELDS_class_1465bed50
struct class_1465c0640 { union { struct class_1465c0640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0640 
#ifdef __cplusplus
struct class_1465c0640 * ctor(struct class_146647120 *a2); struct class_1465c0640 * deleting_dtor(uint32_t a2); void dtor(); void vf6(struct s_140073030_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0640) == 1640, "");
#define FD_FIELDS_class_1465ba0c0 FD_FIELDS_class_1465c0640
struct class_1465ba0c0 { union { struct class_1465ba0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba0c0 
#ifdef __cplusplus
struct class_1465ba0c0 * ctor(struct class_146647120 *a2); struct class_1465ba0c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba0c0) == 1640, "");
#define FD_FIELDS_class_146647120 FD_FIELDS_class_146647100 \
    uint8_t _pad_0x14c[4]; \
    uint32_t f0x150_32; \
    uint8_t _pad_0x154[28];
struct class_146647120 { union { struct class_146647120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647120 
#ifdef __cplusplus
struct class_1465ba0c0 * vf1(); struct class_146647120 * ctor(); struct class_146647120 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647120) == 368, "");
struct s_141a45000_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a45000_32) == 24, "");
#define s_141a44f30_32 class_146628a10

struct class_1465b6450;
struct class_1465ba0c0;
struct class_1465bed50;
struct class_1465c0640;
struct class_146641680;
struct class_146647120;

extern const uint8_t g_1465b6450[];
extern const uint8_t g_1465ba0c0[];
extern const uint8_t g_1465bed50[];
extern const uint8_t g_1465c0640[];
extern const uint8_t g_146641680[];


#ifdef __cplusplus
}
#endif
