#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#define s_14425e120_32 s_140b43950_36
#define s_14425e3b0_2 s_1407fe150_1
#define s_14425e400_1 s_1407fe150_1
#define s_14425e420_1 s_1407fe150_1
#define s_14425e500_2 s_1407fe150_1
#define s_14425e530_16 s_140014c20_0
#define s_14425e590_1 s_1407fe150_1
#define s_14425e5b0_1 s_1407fe150_1

#define FD_SLOTS_class_1465bf7d0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf7d0_vtbl { FD_SLOTS_class_1465bf7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf7d0_vtbl) == 112, "");
#define FD_SLOTS_class_1465ba680 FD_SLOTS_class_1465bf7d0
struct class_1465ba680_vtbl { FD_SLOTS_class_1465ba680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba680_vtbl) == 112, "");
#define FD_SLOTS_class_1465ba6f0 FD_SLOTS_class_1461d20e0
struct class_1465ba6f0_vtbl { FD_SLOTS_class_1465ba6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba6f0_vtbl) == 48, "");
#define FD_SLOTS_class_1465ba720 FD_SLOTS_class_1461d20e0
struct class_1465ba720_vtbl { FD_SLOTS_class_1465ba720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba720_vtbl) == 48, "");
#define FD_SLOTS_class_1466412c0 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_1466412c0_vtbl { FD_SLOTS_class_1466412c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466412c0_vtbl) == 40, "");
#define FD_SLOTS_class_146647610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146647610_vtbl { FD_SLOTS_class_146647610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647610_vtbl) == 24, "");
#define FD_SLOTS_class_146647630 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146647630_vtbl { FD_SLOTS_class_146647630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647630_vtbl) == 24, "");
#define FD_SLOTS_class_146647650 FD_SLOTS_class_146647b40
struct class_146647650_vtbl { FD_SLOTS_class_146647650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647650_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf7d0 FD_FIELDS_class_1466c7160
struct class_1465bf7d0 { union { struct class_1465bf7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf7d0 
#ifdef __cplusplus
struct class_1465bf7d0 * ctor(struct class_146647650 *a2); struct class_1465bf7d0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf7d0) == 1640, "");
#define FD_FIELDS_class_1465ba680 FD_FIELDS_class_1465bf7d0
struct class_1465ba680 { union { struct class_1465ba680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba680 
#ifdef __cplusplus
struct class_1465ba680 * ctor(struct class_146647650 *a2); struct class_1465ba680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba680) == 1640, "");
#define FD_FIELDS_class_1465ba6f0 FD_FIELDS_class_1461d20e0 \
    uint8_t _pad_0x28[56]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[15];
struct class_1465ba6f0 { union { struct class_1465ba6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba6f0 
#ifdef __cplusplus
struct class_1465ba6f0 * ctor(struct class_146647610 *a2); struct class_1465ba6f0 * deleting_dtor(uint32_t a2); struct class_146647610 * vf2(); uint64_t vf3(void *a2); void dtor(); void vf1(uint64_t a2, struct s_1407fe150_1 *a3); void vf4(struct s_1407fe150_1 *a2); void vf5(struct s_1407fe150_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba6f0) == 112, "");
#define FD_FIELDS_class_1465ba720 FD_FIELDS_class_1461d20e0 \
    uint8_t _pad_0x28[24];
struct class_1465ba720 { union { struct class_1465ba720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba720 
#ifdef __cplusplus
struct class_1465ba720 * ctor(struct class_146647630 *a2); struct class_1465ba720 * deleting_dtor(uint32_t a2); uint64_t vf3(void *a2); void dtor(); void vf1(uint64_t a2, struct s_1407fe150_1 *a3); void vf4(struct s_1407fe150_1 *a2); void vf5(struct s_1407fe150_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba720) == 64, "");
#define FD_FIELDS_class_1466412c0 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[56]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[15];
struct class_1466412c0 { union { struct class_1466412c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466412c0 
#ifdef __cplusplus
struct class_1466412c0 * ctor(); uint64_t vf1(); void * sub_144618560(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466412c0) == 96, "");
#define FD_FIELDS_class_146647610 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146647610 { union { struct class_146647610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647610 
#ifdef __cplusplus
struct class_1465ba6f0 * vf1(); struct class_146647610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647610) == 16, "");
#define FD_FIELDS_class_146647630 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146647630 { union { struct class_146647630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647630 
#ifdef __cplusplus
struct class_1465ba720 * vf1(); struct class_146647630 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647630) == 16, "");
#define FD_FIELDS_class_146647650 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[32];
struct class_146647650 { union { struct class_146647650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647650 
#ifdef __cplusplus
struct class_1465ba680 * vf1(); struct class_146647650 * ctor(); struct class_146647650 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647650) == 56, "");
#define s_14425e810_0 class_1465bf7d0
#define s_14425e890_0 class_1465bf7d0
#define s_14425e8d0_0 class_1465bf7d0
#define s_14425e620_32 class_146628a10
#define s_14425eb80_32 class_146628a10
#define s_14425e810_32 class_146647650
#define s_14425e8d0_32 class_146647650

struct class_1461d20e0;
struct class_1465ba680;
struct class_1465ba6f0;
struct class_1465ba720;
struct class_1465bf7d0;
struct class_146647610;
struct class_146647630;
struct class_146647650;
struct s_1407fe150_1;
struct s_1407fe150_1;
struct s_1407fe150_1;
struct s_1407fe150_1;
struct s_1407fe150_1;
struct s_1407fe150_1;

extern const uint8_t g_1465ba680[];
extern const uint8_t g_1465ba6f0[];
extern const uint8_t g_1465ba720[];
extern const uint8_t g_1465bf7d0[];

void sub_14425e810(struct class_1465bf7d0 *a1);
void sub_14425e890(struct class_1465bf7d0 *a1);
uint64_t sub_14425e8d0(struct class_1465bf7d0 *a1);

#ifdef __cplusplus
}
#endif
