#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#define s_140c30db0_32 s_1400016d0_33
#define s_140c314b0_32 s_1400016d0_33
#define s_140c31520_32 s_1400016d0_33
#define s_140c30e50_0 s_1401b6070_0
#define s_140c312e0_32 s_14020d5f0_0
#define s_140c30eb0_32 s_1404294a0_32
#define s_140c31070_0 s_1404294a0_32
#define s_140c30ba0_32 s_140001440_32
#define s_140c30c00_32 s_140001440_32
#define s_140c30db0_33 s_140212c70_33
#define s_140c30eb0_33 s_140006c10_32
#define s_140c30f40_1 s_140005030_32
#define s_140c311f0_32 s_140001440_32
#define s_140c311f0_33 s_140050480_35
#define s_140c313e0_32 s_140001440_32
#define s_140c31440_32 s_140001440_32
#define s_140c31570_32 s_140007b80_0
#define s_1409e8140_0 s_1409e7f00_0
#define s_144ebca30_0 s_14046eae0_0

#define FD_SLOTS_class_1463d5f60 FD_SLOTS_class_1463d6080
struct class_1463d5f60_vtbl { FD_SLOTS_class_1463d5f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f60_vtbl) == 24, "");
#define FD_SLOTS_class_1463d5f80 FD_SLOTS_class_1463d6080
struct class_1463d5f80_vtbl { FD_SLOTS_class_1463d5f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f80_vtbl) == 24, "");
#define FD_SLOTS_class_1463d64f0 FD_SLOTS_class_1463d6080
struct class_1463d64f0_vtbl { FD_SLOTS_class_1463d64f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64f0_vtbl) == 24, "");
#define FD_SLOTS_class_1463d6530 FD_SLOTS_class_1463d60a0
struct class_1463d6530_vtbl { FD_SLOTS_class_1463d6530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6530_vtbl) == 32, "");
#define FD_SLOTS_class_146417b70 FD_SLOTS_class_1463fa7c0
struct class_146417b70_vtbl { FD_SLOTS_class_146417b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146417b70_vtbl) == 1056, "");
#define FD_FIELDS_class_1463d5f60 FD_FIELDS_class_1463d6080 \
    uint8_t _pad_0x18[12]; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[28]; \
    union { uint32_t f0x44_32; float f0x44_f32; };
struct class_1463d5f60 { union { struct class_1463d5f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5f60 
#ifdef __cplusplus
struct class_1463d5f60 * ctor(struct class_1463d8b70 *a2, struct class_1462e6510 *a3); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f60) == 72, "");
#define FD_FIELDS_class_1463d5f80 FD_FIELDS_class_1463d6080 \
    uint8_t _pad_0x18[12]; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[88]; \
    uint64_t f0x80_64;
struct class_1463d5f80 { union { struct class_1463d5f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5f80 
#ifdef __cplusplus
struct class_1463d5f80 * ctor(struct class_1463d8b50 *a2, struct class_1462e6510 *a3); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5f80) == 136, "");
#define FD_FIELDS_class_1463d64f0 FD_FIELDS_class_1463d6080 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t f0x44_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[4]; \
            uint64_t f0x2c_64; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x18[12]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_1463d64f0 { union { struct class_1463d64f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d64f0 
#ifdef __cplusplus
struct class_1463d64f0 * ctor(struct class_1463d8d90 *a2, uint64_t a3); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64f0) == 69, "");
#define FD_FIELDS_class_1463d6530 FD_FIELDS_class_1463d60a0 \
    uint8_t f0x28_8;
struct class_1463d6530 { union { struct class_1463d6530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6530 
#ifdef __cplusplus
int8_t vf1(); struct class_1463d6530 * ctor(struct class_1463d62f0 *a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6530) == 41, "");
#define FD_FIELDS_class_146417b70 FD_FIELDS_class_1463fa7c0
struct class_146417b70 { union { struct class_146417b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146417b70 
#ifdef __cplusplus
int32_t vf13(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); struct class_146417b70 * ctor(struct s_14003d350_38 *a2, void *a3, void *a4); struct class_146417b70 * deleting_dtor(uint32_t a2); struct class_146417b70 * vf4(); uint64_t vf31(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146417b70) == 2936, "");
struct s_140c30ba0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30ba0_1) == 12, "");
struct s_140c30eb0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30eb0_1) == 144, "");
struct s_140c31570_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31570_33) == 24, "");
#define s_140c30d20_0 class_14632f570
#define s_140c30db0_0 class_14632f570
#define s_140c31520_0 class_1463d6530
#define s_140c30d70_0 class_146417b70
#define s_140c312e0_0 class_146481ad0
#define s_140c312e0_33 class_1465c6350
#define s_140c31120_32 class_146628a10

struct class_1463c2af0;
struct class_1463cb580;
struct class_1463d5f60;
struct class_1463d5f80;
struct class_1463d64f0;
struct class_1463d6530;
struct s_1409e7f00_0;
struct s_140c30ba0_1;
#define s_140c30d20_0 class_14632f570
struct class_14632f570;
#define s_140c30d70_0 class_146417b70
struct class_146417b70;
#define s_140c30db0_0 class_14632f570
struct class_14632f570;
struct s_1401b6070_0;
struct s_140c30eb0_1;
struct s_140005030_32;
struct s_1404294a0_32;
#define s_140c312e0_0 class_146481ad0
struct class_146481ad0;
struct s_14046eae0_0;

extern uint32_t g_1480114d4;
extern uint64_t g_148011fd8;

void sub_140c30ba0(void *a1, struct s_140c30ba0_1 *a2);
void sub_140c30d10(void *a1, struct s_140c30eb0_1 *a2, uint32_t a3);
uint64_t sub_140c30d20(struct s_140c30d20_0 *a1);
uint64_t sub_140c30d70(struct s_140c30d70_0 *a1);
void sub_140c30db0(struct s_140c30db0_0 *a1);
void sub_140c30e20(struct class_1463c2af0 *a1);
void sub_140c30e50(struct s_140c30e50_0 *a1);
void sub_140c30eb0(struct s_144ebca30_0 *a1, struct s_140c30eb0_1 *a2, uint32_t a3);
void sub_140c30f40(struct s_1409e8140_0 *a1, struct s_140c30f40_1 *a2);
int8_t sub_140c30fb0(uint32_t a1, int32_t a2);
int8_t sub_140c30ff0(uint32_t a1, int32_t a2);
void sub_140c31030(void *a1);
uint64_t sub_140c31070(struct s_140c31070_0 *a1, uint32_t a2);
uint64_t sub_140c31120(uint64_t a1, uint32_t a2);
void sub_140c312e0(struct s_140c312e0_0 *a1);
void sub_140c31520(struct class_1463d6530 *a1);
void sub_140c31570(struct s_1409e8140_0 *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
