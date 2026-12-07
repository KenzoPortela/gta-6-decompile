#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_14362c360_0 s_14012eab0_0
#define s_14362c180_0 s_14362c150_0
#define s_14362c1e0_0 s_14362c150_0
#define s_14362c5a0_32 s_14000bb80_34
#define s_14362c5a0_33 s_1400065c0_32
#define s_14362ca90_32 s_14362c5a0_34
#define s_14362d050_0 s_14362c5a0_34
#define s_14362ca90_34 s_140080650_33
#define s_14362ca90_35 s_140002320_36
#define s_14362ca90_36 s_14000bb80_34
#define s_14362ca90_37 s_1400065c0_32
#define s_14362d050_32 s_140c60ff0_41

#define FD_SLOTS_class_14647af60 FD_SLOTS_class_1465f6400
struct class_14647af60_vtbl { FD_SLOTS_class_14647af60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647af60_vtbl) == 40, "");
#define FD_FIELDS_class_14647af60 FD_FIELDS_class_1465f6400
struct class_14647af60 { union { struct class_14647af60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647af60 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint32_t a3); struct class_14647af60 * ctor(); struct class_14647af60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647af60) == 3888, "");
struct s_14362c150_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362c150_0) == 50, "");
struct s_14362c5a0_34 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[13];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362c5a0_34) == 42, "");
#define s_14362ca90_33 class_1462e6510
#define s_14362c430_0 class_14647af60
#define s_14362c5a0_0 class_14647af60
#define s_14362c920_0 class_14647af60
#define s_14362ca90_0 class_14647af60
#define s_14362cef0_0 class_14647af60

struct class_14647af60;
struct s_14362c150_0;
struct s_14362c150_0;
struct s_14362c150_0;
struct s_14362c5a0_34;

extern const uint8_t g_14647af60[];

struct s_14362c150_0 *sub_14362c150(struct s_14362c150_0 *a1);
void sub_14362c180(struct s_14362c180_0 *a1);
void sub_14362c1e0(struct s_14362c1e0_0 *a1);
void sub_14362c360(struct class_14647af60 *a1);
void sub_14362c3a0(struct class_14647af60 *a1);
void sub_14362c430(struct class_14647af60 *a1);
void sub_14362c5a0(struct class_14647af60 *a1);
void sub_14362c920(struct class_14647af60 *a1);
void sub_14362ca90(struct class_14647af60 *a1);
void sub_14362cef0(struct class_14647af60 *a1);
int32_t sub_14362d050(struct s_14362d050_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
