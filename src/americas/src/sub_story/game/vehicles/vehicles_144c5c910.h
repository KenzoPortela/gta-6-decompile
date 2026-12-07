#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c5caf0_1 s_1402422a0_32
#define s_144c5caf0_32 s_141535290_0
#define s_144c5cc60_32 s_140014c20_0
#define s_144c5cd90_1 s_1402422a0_32
#define s_144c5cd90_32 s_141535290_0
#define s_144c5ce30_1 s_1402422a0_32
#define s_144c5ce30_32 s_14001cf20_0
#define s_144c5cfc0_32 s_14032c940_33
#define s_144c5cfc0_33 s_140001140_32
#define s_144c5d120_32 s_140001140_32

#define FD_SLOTS_class_146713830 FD_SLOTS_class_1463cd890 \
    fn_t vf49;
struct class_146713830_vtbl { FD_SLOTS_class_146713830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713830_vtbl) == 400, "");
#define FD_SLOTS_class_1467139c0 FD_SLOTS_class_1463cd890 \
    fn_t vf49;
struct class_1467139c0_vtbl { FD_SLOTS_class_1467139c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467139c0_vtbl) == 400, "");
#define FD_SLOTS_class_146713b50 FD_SLOTS_class_146713830
struct class_146713b50_vtbl { FD_SLOTS_class_146713b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713b50_vtbl) == 400, "");
#define FD_FIELDS_class_146713830 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;
struct class_146713830 { union { struct class_146713830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146713830 
#ifdef __cplusplus
uint64_t vf44(); void vf40(struct s_1402422a0_32 *a2, uint32_t a3); void vf41(struct s_1402422a0_32 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146713830) == 200, "");
#define FD_FIELDS_class_1467139c0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_1467139c0 { union { struct class_1467139c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467139c0 
#ifdef __cplusplus
uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467139c0) == 200, "");
#define FD_FIELDS_class_146713b50 FD_FIELDS_class_146713830 \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64; \
    uint8_t f0xd8_8; \
    uint8_t _pad_0xd9[7]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[16];
struct class_146713b50 { union { struct class_146713b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146713b50 
#ifdef __cplusplus
struct class_146713b50 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146713b50) == 248, "");
struct s_144c5caf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5caf0_0) == 16, "");

struct class_146713830;
struct class_1467139c0;
struct class_146713b50;
struct s_144c5caf0_0;
struct s_1402422a0_32;
struct s_1402422a0_32;
struct s_1402422a0_32;

extern const uint8_t g_146713830[];
extern const uint8_t g_1467139c0[];
extern const uint8_t g_146713b50[];

struct class_146713b50 *sub_144c5c910(uint64_t a1);
struct class_146713b50 *sub_144c5c9b0(uint64_t a1, void *a2);
int32_t sub_144c5caf0(struct s_144c5caf0_0 *a1, struct s_144c5caf0_1 *a2);
void sub_144c5cc00(void);
void *sub_144c5cc40(void *a1, void *a2);
struct class_146713830 *sub_144c5cd00(struct class_146713830 *a1, uint32_t a2);
struct class_1467139c0 *sub_144c5ce90(uint64_t a1);
struct class_1467139c0 *sub_144c5cf00(uint64_t a1, void *a2);
struct class_146713830 *sub_144c5d290(uint64_t a1);
struct class_146713830 *sub_144c5d300(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
